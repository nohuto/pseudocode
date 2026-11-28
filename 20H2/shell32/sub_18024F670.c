/*
 * XREFs of sub_18024F670 @ 0x18024F670
 * Callers:
 *     sub_1801E6554 @ 0x1801E6554 (sub_1801E6554.c)
 *     SHELL32_913 @ 0x18024F530 (SHELL32_913.c)
 *     sub_180449AD4 @ 0x180449AD4 (sub_180449AD4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1802196F0 @ 0x1802196F0 (sub_1802196F0.c)
 */

__int64 __fastcall sub_18024F670(LPCWSTR pszPath, char a2, WCHAR *a3, unsigned int a4, LPWSTR *a5)
{
  int v8; // edi
  LPWSTR ExtensionW; // rax
  LPWSTR v10; // rbx
  int v11; // esi

  *a5 = (LPWSTR)&pszStart;
  v8 = sub_180055790(a3, a4, (__int64)pszPath);
  if ( v8 < 0 )
  {
    return (unsigned int)-2147024690;
  }
  else
  {
    ExtensionW = PathFindExtensionW(a3);
    v10 = ExtensionW;
    if ( ExtensionW )
    {
      if ( *ExtensionW == 46 )
      {
        v11 = a2 & 0x10;
        if ( !v11 || (unsigned int)sub_1802196F0((__int64)a3, v11) )
        {
          *v10 = 0;
          *a5 = PathFindExtensionW(pszPath);
        }
      }
    }
  }
  return (unsigned int)v8;
}
