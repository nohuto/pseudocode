/*
 * XREFs of sub_18053B1F0 @ 0x18053B1F0
 * Callers:
 *     sub_180539418 @ 0x180539418 (sub_180539418.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180539608 @ 0x180539608 (sub_180539608.c)
 */

__int64 __fastcall sub_18053B1F0(_DWORD *lpMem)
{
  __int64 result; // rax

  result = (unsigned int)(lpMem[29] - 1);
  lpMem[29] = result;
  if ( !(_DWORD)result )
  {
    sub_180539608(lpMem);
    sub_180111ECC(lpMem);
    return 0LL;
  }
  return result;
}
