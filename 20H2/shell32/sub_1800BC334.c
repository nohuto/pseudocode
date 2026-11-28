/*
 * XREFs of sub_1800BC334 @ 0x1800BC334
 * Callers:
 *     sub_1800BC1D4 @ 0x1800BC1D4 (sub_1800BC1D4.c)
 * Callees:
 *     sub_180078DD4 @ 0x180078DD4 (sub_180078DD4.c)
 *     sub_180087DA4 @ 0x180087DA4 (sub_180087DA4.c)
 *     sub_18008D094 @ 0x18008D094 (sub_18008D094.c)
 */

__int64 __fastcall sub_1800BC334(__int64 a1, unsigned int a2)
{
  int v4; // ebx

  SHCORE_131(6LL);
  if ( (a2 & 0x10) != 0 )
    sub_180087DA4(a1, 1);
  v4 = *(_DWORD *)(a1 + 656);
  sub_180078DD4(a1, v4);
  *(_DWORD *)(a1 + 656) = v4;
  sub_18008D094(a1, (a2 >> 2) & 1, 1);
  return IsPathSharedW(&pszStart, 1LL);
}
