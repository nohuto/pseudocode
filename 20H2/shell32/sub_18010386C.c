/*
 * XREFs of sub_18010386C @ 0x18010386C
 * Callers:
 *     sub_1800EB158 @ 0x1800EB158 (sub_1800EB158.c)
 *     sub_1800EB1FC @ 0x1800EB1FC (sub_1800EB1FC.c)
 *     sub_1800EB2D8 @ 0x1800EB2D8 (sub_1800EB2D8.c)
 *     sub_1800EE630 @ 0x1800EE630 (sub_1800EE630.c)
 *     sub_180103850 @ 0x180103850 (sub_180103850.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18010386C(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    LocalFree(*((HLOCAL *)lpMem + 2));
    sub_180111ECC(lpMem);
  }
  return v2;
}
