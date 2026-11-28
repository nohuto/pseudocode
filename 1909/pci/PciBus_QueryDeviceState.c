/*
 * XREFs of PciBus_QueryDeviceState @ 0x1C0050610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_QueryDeviceState(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax

  if ( (*(_DWORD *)(a3 + 728) & 0x100000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 728), 0xFFFFFFFFFFEFFFFFuLL);
    *(_QWORD *)(a1 + 56) |= 0x10uLL;
  }
  else
  {
    v3 = *(_DWORD *)(a3 + 1184);
    if ( (v3 & 1) != 0 && (v3 & 2) == 0 && (*(_DWORD *)(a3 + 1188) & 2) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a3 + 1188), 0xFFFFFFFD);
      *(_QWORD *)(a1 + 56) |= 0x80uLL;
    }
  }
  return 0LL;
}
