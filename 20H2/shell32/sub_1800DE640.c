/*
 * XREFs of sub_1800DE640 @ 0x1800DE640
 * Callers:
 *     sub_1800DE590 @ 0x1800DE590 (sub_1800DE590.c)
 *     sub_180133370 @ 0x180133370 (sub_180133370.c)
 *     sub_180133380 @ 0x180133380 (sub_180133380.c)
 *     sub_180133390 @ 0x180133390 (sub_180133390.c)
 *     sub_1801333A0 @ 0x1801333A0 (sub_1801333A0.c)
 *     sub_1801333B0 @ 0x1801333B0 (sub_1801333B0.c)
 *     sub_1801333C0 @ 0x1801333C0 (sub_1801333C0.c)
 * Callees:
 *     sub_1800DE700 @ 0x1800DE700 (sub_1800DE700.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800DE640(_DWORD *lpMem)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = lpMem[14]-- == 1;
  result = (unsigned int)lpMem[14];
  if ( v1 )
  {
    sub_1800DE700();
    sub_180111ECC(lpMem);
    return 0LL;
  }
  return result;
}
