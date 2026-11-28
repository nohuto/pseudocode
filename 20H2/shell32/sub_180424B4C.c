/*
 * XREFs of sub_180424B4C @ 0x180424B4C
 * Callers:
 *     SHShowManageLibraryUI_0 @ 0x180425898 (SHShowManageLibraryUI_0.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1804247CC @ 0x1804247CC (sub_1804247CC.c)
 *     sub_180424EB0 @ 0x180424EB0 (sub_180424EB0.c)
 */

__int64 __fastcall sub_180424B4C(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, _QWORD *a5)
{
  HRESULT v9; // ebx
  char *v10; // rax
  char *v11; // rdi

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (char *)sub_180099B30(0x2F0uLL);
  v11 = v10;
  if ( v10 )
  {
    sub_1804247CC((__int64)v10);
    *((_DWORD *)v11 + 73) = a4;
    v9 = sub_180424EB0(v11 + 256, a1);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( a2 )
      v9 = SHStrDupW(a2, (LPWSTR *)v11 + 92);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( a3 )
      v9 = SHStrDupW(a3, (LPWSTR *)v11 + 93);
    if ( v9 < 0 )
LABEL_10:
      DirectUI::Element::Destroy((DirectUI::Element *)v11, 1);
    else
      *a5 = v11;
  }
  return (unsigned int)v9;
}
