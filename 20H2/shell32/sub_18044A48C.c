/*
 * XREFs of sub_18044A48C @ 0x18044A48C
 * Callers:
 *     sub_180443B50 @ 0x180443B50 (sub_180443B50.c)
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHELL32_94 @ 0x1801B5530 (SHELL32_94.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180440B04 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 */

__int64 __fastcall sub_18044A48C(__int64 a1, char *a2)
{
  unsigned int v3; // edi

  v3 = 0;
  std::numpunct<wchar_t>::_Init(a2);
  if ( !(unsigned int)SHELL32_94((const WCHAR *)a2) )
    return (unsigned int)sub_180036360();
  return v3;
}
