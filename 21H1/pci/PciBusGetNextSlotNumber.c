/*
 * XREFs of PciBusGetNextSlotNumber @ 0x1C0009260
 * Callers:
 *     PciScanBus @ 0x1C0043020 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1C0010D68 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_D @ 0x1C0019D5C (WPP_RECORDER_SF_D_ea_1C0019D5C.c)
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  __int64 v6; // rsi
  int v8; // ebx
  unsigned int v9; // eax
  int v10; // ebx
  int v11; // r9d
  char v13; // [rsp+28h] [rbp-30h]

  v6 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v13 = a2;
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(a1 + 864),
      a2,
      2,
      21,
      (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids,
      v13,
      *a4 & 0x1F,
      (*(_DWORD *)a4 >> 5) & 7);
  }
  if ( a3 )
  {
    *(_DWORD *)a4 = 0;
    return 1;
  }
  if ( !v6 || (*(_DWORD *)(v6 + 1400) & 0x400000LL) == 0 )
  {
    v10 = (*(_DWORD *)a4 >> 5) & 7;
    if ( v6 )
    {
      if ( v10 || (*(_DWORD *)(v6 + 1400) & 0x800000LL) != 0 || (*(_DWORD *)(v6 + 1424) & 0x100LL) != 0 )
      {
        v10 = ((_BYTE)v10 + 1) & 7;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          v11 = 24;
          goto LABEL_28;
        }
LABEL_29:
        if ( v10 )
          goto LABEL_33;
      }
    }
    else if ( v10 )
    {
      v10 = ((_BYTE)v10 + 1) & 7;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v11 = 23;
LABEL_28:
        LOBYTE(a2) = 5;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(a1 + 864),
          a2,
          2,
          v11,
          (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids,
          v10);
        goto LABEL_29;
      }
      goto LABEL_29;
    }
    if ( (*(_DWORD *)(a1 + 736) & 0x2000) != 0 || (*(_DWORD *)a4 & 0x1F) == 0x1F )
      return 0;
    *(_DWORD *)a4 ^= ((unsigned __int8)((*a4 & 0x1F) + 1) ^ (unsigned __int8)*(_DWORD *)a4) & 0x1F;
LABEL_33:
    v9 = *(_DWORD *)a4 & 0xFFFFFF1F;
LABEL_34:
    *(_DWORD *)a4 = (32 * v10) | v9;
    return 1;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(v6 + 200) + 260LL);
  if ( v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(a2) = 5;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(a1 + 864),
          a2,
          2,
          22,
          (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids,
          v8);
      }
    }
    v9 = (unsigned __int8)v8 >> 3;
    v10 = v8 & 7;
    goto LABEL_34;
  }
  return 0;
}
