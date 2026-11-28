/*
 * XREFs of GetNLSVersion @ 0x180077A80
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     GetNLSVersionHelper @ 0x180077B1C (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersion(NLS_FUNCTION Function, LCID Locale, LPNLSVERSIONINFO lpVersionInformation)
{
  LCID *v5; // rax
  LCID v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0LL, (__int64)lpVersionInformation);
  if ( lpVersionInformation && v5 )
    return GetNLSVersionHelper(Function, v5, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
