/*
 * XREFs of PciBridgeInterface_AriForwardingEnable @ 0x1C0012E80
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 */

bool __fastcall PciBridgeInterface_AriForwardingEnable(__int64 a1, char a2)
{
  __int64 v2; // r8
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned __int16 v6; // r9

  v2 = *(_QWORD *)(a1 + 184);
  v3 = *(_DWORD *)(v2 + 200);
  if ( a2 )
  {
    *(_DWORD *)(v2 + 200) = v3 + 1;
    v4 = *(_QWORD *)(a1 + 184);
    v5 = *(_DWORD *)(v4 + 200);
    if ( v5 > 1 )
    {
      if ( (*(_BYTE *)(v4 + 46) & 0x20) != 0
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        return 1;
      }
      v6 = 10;
      goto LABEL_17;
    }
    goto LABEL_18;
  }
  if ( !v3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DDL(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        3u,
        2u,
        0xBu,
        (__int64)&WPP_4c037be353bd3554755b953f712c50c4_Traceguids,
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
        *(_DWORD *)(*(_QWORD *)(a1 + 184) + 200LL));
    return 0;
  }
  *(_DWORD *)(v2 + 200) = v3 - 1;
  v4 = *(_QWORD *)(a1 + 184);
  v5 = *(_DWORD *)(v4 + 200);
  if ( !v5 )
  {
LABEL_18:
    *(_WORD *)(v4 + 46) ^= (*(_WORD *)(v4 + 46) ^ (32 * v5)) & 0x20;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL),
      *(_QWORD *)(a1 + 184) + 46LL,
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL) + 60LL) + 40,
      2);
    return v5 == 1;
  }
  if ( (*(_BYTE *)(v4 + 46) & 0x20) != 0
    || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    return 1;
  }
  v6 = 12;
LABEL_17:
  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
    3u,
    2u,
    v6,
    (__int64)&WPP_4c037be353bd3554755b953f712c50c4_Traceguids,
    *(_DWORD *)(a1 + 32) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
    *(_DWORD *)(*(_QWORD *)(a1 + 184) + 200LL));
  return 1;
}
