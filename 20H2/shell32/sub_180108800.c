/*
 * XREFs of sub_180108800 @ 0x180108800
 * Callers:
 *     sub_1801085E0 @ 0x1801085E0 (sub_1801085E0.c)
 *     sub_18033FEF0 @ 0x18033FEF0 (sub_18033FEF0.c)
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 *     SHShowManageLibraryUI_0 @ 0x180425898 (SHShowManageLibraryUI_0.c)
 *     sub_1804A1884 @ 0x1804A1884 (sub_1804A1884.c)
 * Callees:
 *     sub_180108848 @ 0x180108848 (sub_180108848.c)
 */

int sub_180108800()
{
  char *v0; // rbx
  int result; // eax

  v0 = (char *)TlsGetValue(dword_1806D5844) - 1;
  result = TlsSetValue(dword_1806D5844, v0);
  if ( !v0 )
    return sub_180108848();
  return result;
}
