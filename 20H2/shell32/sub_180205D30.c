/*
 * XREFs of sub_180205D30 @ 0x180205D30
 * Callers:
 *     sub_18012F080 @ 0x18012F080 (sub_18012F080.c)
 *     sub_18012F090 @ 0x18012F090 (sub_18012F090.c)
 *     sub_18012F0A0 @ 0x18012F0A0 (sub_18012F0A0.c)
 *     sub_18012F0B0 @ 0x18012F0B0 (sub_18012F0B0.c)
 *     sub_180209B90 @ 0x180209B90 (sub_180209B90.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802044E8 @ 0x1802044E8 (sub_1802044E8.c)
 */

__int64 __fastcall sub_180205D30(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 10);
  if ( !v2 && lpMem )
  {
    sub_1802044E8((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
