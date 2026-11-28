/*
 * XREFs of sub_180017DA0 @ 0x180017DA0
 * Callers:
 *     SHAssocEnumHandlers @ 0x1800174E0 (SHAssocEnumHandlers.c)
 * Callees:
 *     sub_180017DD8 @ 0x180017DD8 (sub_180017DD8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180017DA0(_DWORD *lpMem)
{
  __int64 result; // rax

  result = (unsigned int)(lpMem[2] - 1);
  lpMem[2] = result;
  if ( (int)result <= 0 )
  {
    sub_180017DD8();
    sub_180111ECC(lpMem);
    return 0LL;
  }
  return result;
}
