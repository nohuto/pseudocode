/*
 * XREFs of sub_18010A900 @ 0x18010A900
 * Callers:
 *     sub_18010A830 @ 0x18010A830 (sub_18010A830.c)
 *     sub_1803B4700 @ 0x1803B4700 (sub_1803B4700.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803B4660 @ 0x1803B4660 (sub_1803B4660.c)
 */

__int64 __fastcall sub_18010A900(_DWORD *lpMem)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = lpMem[2]-- == 1;
  result = (unsigned int)lpMem[2];
  if ( v1 )
  {
    sub_1803B4660();
    sub_180111ECC(lpMem);
    return 0LL;
  }
  return result;
}
