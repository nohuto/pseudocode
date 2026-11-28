/*
 * XREFs of sub_1800B3ED0 @ 0x1800B3ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B3ED0(HLOCAL *lpMem)
{
  if ( lpMem )
  {
    LocalFree(lpMem[1]);
    LocalFree(lpMem[2]);
    *((_DWORD *)lpMem + 7) &= ~0x80000000;
    sub_180111ECC(lpMem);
  }
  return 1LL;
}
