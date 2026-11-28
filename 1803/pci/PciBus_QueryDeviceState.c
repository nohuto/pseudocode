/*
 * XREFs of PciBus_QueryDeviceState @ 0x1C0047490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_QueryDeviceState(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 656) & 0x100000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 656), 0xFFFFFFFFFFEFFFFFuLL);
    *(_QWORD *)(a1 + 56) |= 0x10uLL;
  }
  return 0LL;
}
