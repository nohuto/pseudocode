/*
 * XREFs of HidpFdoInitializeDevice @ 0x1C000A5B0
 * Callers:
 *     HIDSM_InitializingDevice @ 0x1C000A930 (HIDSM_InitializingDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     McTemplateK0phhhqbr4 @ 0x1C00168D4 (McTemplateK0phhhqbr4.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 *     AllocDeviceResources @ 0x1C002E2C8 (AllocDeviceResources.c)
 *     AllocCollectionResources @ 0x1C002E700 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C002E840 (InitializeCollection.c)
 *     HidpAllocatePingPongIrps @ 0x1C002E960 (HidpAllocatePingPongIrps.c)
 */

__int64 __fastcall HidpFdoInitializeDevice(_QWORD *Context)
{
  int PingPongIrps; // edi
  unsigned int v3; // esi
  __int64 v4; // rax
  int v5; // edx
  int v6; // ecx
  __int64 result; // rax

  PingPongIrps = AllocDeviceResources();
  if ( PingPongIrps >= 0 )
  {
    Context[57] = &HidFdoWmiGuidList;
    v3 = 0;
    *((_BYTE *)Context + 340) = 1;
    Context[58] = HidpQueryWmiRegInfo;
    Context[59] = HidpQueryWmiDataBlock;
    Context[60] = HidpSetWmiDataBlock;
    Context[61] = HidpSetWmiDataItem;
    *((_DWORD *)Context + 112) = 1;
    Context[62] = 0LL;
    Context[63] = 0LL;
    if ( *((_DWORD *)Context + 24) )
    {
      while ( 1 )
      {
        PingPongIrps = InitializeCollection(Context, v3);
        if ( PingPongIrps < 0 )
          break;
        PingPongIrps = AllocCollectionResources(Context, *(unsigned __int8 *)(Context[11] + 40LL * v3 + 4));
        if ( PingPongIrps < 0 )
          break;
        if ( ++v3 >= *((_DWORD *)Context + 24) )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      if ( !*((_BYTE *)Context + 340) && !*(_BYTE *)(Context[1] + 296LL) )
        PingPongIrps = HidpAllocatePingPongIrps(Context);
    }
    v4 = *Context;
    if ( PingPongIrps < 0 )
      WPP_RECORDER_SF_qd(
        Context[75],
        2,
        2,
        31,
        (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
        v4,
        PingPongIrps);
    else
      IoInvalidateDeviceRelations(**(PDEVICE_OBJECT **)(v4 + 64), BusRelations);
    if ( PingPongIrps >= 0 )
    {
      PingPongIrps = HidpFdoConfigureIdleSettings(Context);
      if ( PingPongIrps >= 0 && (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
        McTemplateK0phhhqbr4(
          v6,
          v5,
          0,
          *Context,
          *((_WORD *)Context + 16),
          *((_WORD *)Context + 17),
          *((_WORD *)Context + 18),
          *((_DWORD *)Context + 18),
          Context[8]);
    }
  }
  *((_DWORD *)Context + 442) = PingPongIrps;
  result = 2005LL;
  if ( PingPongIrps >= 0 )
    return 2013LL;
  return result;
}
