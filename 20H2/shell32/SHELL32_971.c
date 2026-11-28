/*
 * XREFs of SHELL32_971 @ 0x18022D030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022C7EC @ 0x18022C7EC (sub_18022C7EC.c)
 *     PathYetAnotherMakeUniqueName @ 0x18023B3F0 (PathYetAnotherMakeUniqueName.c)
 */

int __fastcall SHELL32_971(__int64 a1, const WCHAR *a2, int a3, WCHAR *a4, unsigned int a5)
{
  int result; // eax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  result = sub_180055790(pszPath, 260LL, a1);
  if ( result < 0
    || (PathRemoveExtensionW(pszPath),
        sub_18022C7EC(a4, a5, (__int64)pszPath, (__int64)a2, a3),
        !PathYetAnotherMakeUniqueName(pszPath, a2, a4, a4))
    && (result = sub_180036360(), result < 0)
    || (result = sub_180055790(a4, a5, (__int64)pszPath), result < 0) )
  {
    *a4 = 0;
  }
  return result;
}
