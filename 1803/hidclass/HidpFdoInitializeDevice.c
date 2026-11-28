/*
 * XREFs of HidpFdoInitializeDevice @ 0x1C0011508
 * Callers:
 *     HIDSM_InitializingDevice @ 0x1C0017A30 (HIDSM_InitializingDevice.c)
 * Callees:
 *     McTemplateK0phhhqb @ 0x1C000DC50 (McTemplateK0phhhqb.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidpAllocatePingPongIrps @ 0x1C0027604 (HidpAllocatePingPongIrps.c)
 *     AllocCollectionResources @ 0x1C00294BC (AllocCollectionResources.c)
 *     AllocDeviceResources @ 0x1C00296DC (AllocDeviceResources.c)
 *     InitializeCollection @ 0x1C002B8C8 (InitializeCollection.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 */

__int64 __fastcall HidpFdoInitializeDevice(_QWORD *Context)
{
  int v2; // edx
  int PingPongIrps; // edi
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+38h] [rbp-20h]

  PingPongIrps = AllocDeviceResources();
  if ( PingPongIrps >= 0 )
  {
    Context[62] = 0LL;
    Context[63] = 0LL;
    v4 = 0LL;
    Context[57] = &HidFdoWmiGuidList;
    Context[58] = HidpQueryWmiRegInfo;
    Context[59] = HidpQueryWmiDataBlock;
    Context[60] = HidpSetWmiDataBlock;
    Context[61] = HidpSetWmiDataItem;
    *((_BYTE *)Context + 340) = 1;
    *((_DWORD *)Context + 112) = 1;
    if ( *((_DWORD *)Context + 24) )
    {
      while ( 1 )
      {
        PingPongIrps = InitializeCollection(Context, (unsigned int)v4);
        if ( PingPongIrps < 0 )
          break;
        PingPongIrps = AllocCollectionResources(Context, *(unsigned __int8 *)(Context[11] + 40 * v4 + 4));
        if ( PingPongIrps < 0 )
          break;
        v4 = (unsigned int)(v4 + 1);
        if ( (unsigned int)v4 >= *((_DWORD *)Context + 24) )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      if ( !*((_BYTE *)Context + 340) && !*(_BYTE *)(Context[1] + 296LL) )
        PingPongIrps = HidpAllocatePingPongIrps(Context);
    }
    v5 = *Context;
    if ( PingPongIrps < 0 )
    {
      LOBYTE(v2) = 2;
      WPP_RECORDER_SF_qd(
        Context[75],
        v2,
        2,
        31,
        (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
        v5,
        PingPongIrps);
    }
    else
    {
      IoInvalidateDeviceRelations(**(PDEVICE_OBJECT **)(v5 + 64), BusRelations);
    }
    if ( PingPongIrps >= 0 )
    {
      PingPongIrps = HidpFdoConfigureIdleSettings(Context);
      if ( PingPongIrps >= 0 && (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      {
        v12 = *((_DWORD *)Context + 18);
        LOWORD(v11) = *((_WORD *)Context + 18);
        LOWORD(v10) = *((_WORD *)Context + 17);
        LOWORD(v9) = *((_WORD *)Context + 16);
        McTemplateK0phhhqb(v7, v6, 0LL, *Context, v9, v10, v11, v12, Context[8]);
      }
    }
  }
  *((_DWORD *)Context + 438) = PingPongIrps;
  return ((PingPongIrps >> 31) & 0xFFFFFFF8) + 2013;
}
