/*
 * XREFs of PciBusGetNextSlotNumber @ 0x1C0004D00
 * Callers:
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1C0009410 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_D @ 0x1C0016074 (WPP_RECORDER_SF_D_ea_1C0016074.c)
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, __int64 a2, char a3, unsigned int *a4)
{
  __int64 v6; // rsi
  int v8; // ebx
  unsigned int v9; // eax
  int v11; // ebx
  int v12; // r9d

  v6 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(a1 + 808),
      a2,
      2,
      21,
      (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids,
      v6,
      *a4 & 0x1F,
      (*a4 >> 5) & 7);
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !v6 || (*(_DWORD *)(v6 + 1336) & 0x400000) == 0 )
  {
    v8 = (*a4 >> 5) & 7;
    if ( v6 )
    {
      if ( !v8 && (*(_DWORD *)(v6 + 1336) & 0x800000) == 0 && (*(_DWORD *)(v6 + 1352) & 0x100LL) == 0 )
        goto LABEL_7;
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        goto LABEL_14;
      v12 = 24;
    }
    else
    {
      if ( !v8 )
      {
LABEL_7:
        if ( (*(_DWORD *)(a1 + 688) & 0x2000) != 0 || (*a4 & 0x1F) == 0x1F )
          return 0;
        *a4 ^= ((unsigned __int8)((*(_BYTE *)a4 & 0x1F) + 1) ^ (unsigned __int8)*a4) & 0x1F;
LABEL_10:
        v9 = *a4 & 0xFFFFFF1F;
LABEL_11:
        *a4 = (32 * v8) | v9;
        return 1;
      }
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
LABEL_14:
        if ( v8 )
          goto LABEL_10;
        goto LABEL_7;
      }
      v12 = 23;
    }
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_D(*(_QWORD *)(a1 + 808), a2, 2, v12, (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids, v8);
    goto LABEL_14;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(v6 + 136) + 192LL);
  if ( v11 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 808),
        a2,
        2,
        22,
        (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids,
        v11);
    }
    v9 = (unsigned __int8)v11 >> 3;
    v8 = v11 & 7;
    goto LABEL_11;
  }
  return 0;
}
