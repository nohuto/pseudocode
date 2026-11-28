/*
 * XREFs of sub_18044B434 @ 0x18044B434
 * Callers:
 *     sub_18005F9A0 @ 0x18005F9A0 (sub_18005F9A0.c)
 *     sub_180295DF4 @ 0x180295DF4 (sub_180295DF4.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18043FF94 @ 0x18043FF94 (sub_18043FF94.c)
 *     sub_180444BC0 @ 0x180444BC0 (sub_180444BC0.c)
 */

__int64 __fastcall sub_18044B434(IUnknown *a1, __int64 a2, const WCHAR *a3, const IID *a4, void **ppv)
{
  HRESULT v9; // ebx
  LPVOID v10; // rax
  LPWSTR *v11; // rdi

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = sub_1801119B0(0x348uLL);
  if ( v10 )
    v11 = (LPWSTR *)sub_18043FF94((__int64)v10, a1, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    if ( a3 )
      v9 = SHStrDupW(a3, v11 + 21);
    else
      v9 = 0;
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805AE990, a4, ppv);
    sub_180444BC0(v11);
  }
  return (unsigned int)v9;
}
