/*
 * XREFs of HidpFdoInitializeDevice @ 0x1C000E620
 * Callers:
 *     HIDSM_InitializingDevice @ 0x1C000E600 (HIDSM_InitializingDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     McTemplateK0phhhqbr4_EtwWriteTransfer @ 0x1C0011364 (McTemplateK0phhhqbr4_EtwWriteTransfer.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002F2A0 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C0032150 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C00323D0 (InitializeCollection.c)
 *     HidpAllocatePingPongIrps @ 0x1C0032540 (HidpAllocatePingPongIrps.c)
 *     AllocDeviceResources @ 0x1C0032B9C (AllocDeviceResources.c)
 */

__int64 __fastcall HidpFdoInitializeDevice(_QWORD *Context)
{
  int PingPongIrps; // edi
  unsigned int v3; // esi
  int v4; // edx
  int v5; // ecx
  int v6; // r8d

  PingPongIrps = AllocDeviceResources();
  if ( PingPongIrps < 0 )
    goto LABEL_17;
  Context[66] = &HidFdoWmiGuidList;
  v3 = 0;
  *((_BYTE *)Context + 412) = 1;
  Context[67] = HidpQueryWmiRegInfo;
  Context[68] = HidpQueryWmiDataBlock;
  Context[69] = HidpSetWmiDataBlock;
  Context[70] = HidpSetWmiDataItem;
  *((_DWORD *)Context + 130) = 1;
  Context[71] = 0LL;
  Context[72] = 0LL;
  if ( *((_DWORD *)Context + 42) )
  {
    do
    {
      PingPongIrps = InitializeCollection(Context, v3);
      if ( PingPongIrps < 0 )
        goto LABEL_11;
      PingPongIrps = AllocCollectionResources(Context, *(unsigned __int8 *)(Context[20] + 40LL * v3 + 4));
      if ( PingPongIrps < 0 )
        goto LABEL_11;
    }
    while ( ++v3 < *((_DWORD *)Context + 42) );
  }
  if ( !*((_BYTE *)Context + 412) && !*(_BYTE *)(Context[1] + 296LL) )
    PingPongIrps = HidpAllocatePingPongIrps(Context);
  if ( PingPongIrps < 0 )
  {
LABEL_11:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        Context[84],
        2,
        2,
        32,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *Context,
        PingPongIrps);
    goto LABEL_13;
  }
  IoInvalidateDeviceRelations(**(PDEVICE_OBJECT **)(*Context + 64LL), BusRelations);
LABEL_13:
  if ( PingPongIrps >= 0 )
  {
    PingPongIrps = HidpFdoConfigureIdleSettings(Context);
    if ( PingPongIrps >= 0 && (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      McTemplateK0phhhqbr4_EtwWriteTransfer(
        v5,
        v4,
        v6,
        *Context,
        *((_WORD *)Context + 54),
        *((_WORD *)Context + 55),
        *((_WORD *)Context + 56),
        *((_DWORD *)Context + 36),
        Context[17]);
  }
LABEL_17:
  *((_DWORD *)Context + 460) = PingPongIrps;
  return ((PingPongIrps >> 31) & 0xFFFFFFF8) + 2013;
}
