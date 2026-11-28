/*
 * XREFs of sub_1801BFBC0 @ 0x1801BFBC0
 * Callers:
 *     sub_18012DBC0 @ 0x18012DBC0 (sub_18012DBC0.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1801BDC44 @ 0x1801BDC44 (sub_1801BDC44.c)
 */

__int64 __fastcall sub_1801BFBC0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_1801BDC44((__int64)lpMem);
    sub_1800687A0((LPVOID)lpMem);
  }
  return v2;
}
