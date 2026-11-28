/*
 * XREFs of sub_1800846E4 @ 0x1800846E4
 * Callers:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180074478 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_1800847FC @ 0x1800847FC (sub_1800847FC.c)
 */

char __fastcall sub_1800846E4(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 *a4,
        _DWORD *a5,
        __int64 *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  char result; // al
  __int64 v13; // rcx

  result = sub_180083210((__int64)a1);
  if ( result )
  {
    sub_180083234(v13, (void (*)(void))sub_18010E4E0);
    return sub_1800847FC(*a5, *a1, *a2, *a3, *a4, *a5, *a6, *a7, *a8);
  }
  return result;
}
