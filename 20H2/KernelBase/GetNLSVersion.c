/*
 * XREFs of GetNLSVersion @ 0x18007F8C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     GetNLSVersionHelper @ 0x18007F960 (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersion(NLS_FUNCTION Function, LCID Locale, LPNLSVERSIONINFO lpVersionInformation)
{
  LCID *v5; // rax
  LCID v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0);
  if ( lpVersionInformation && v5 )
    return GetNLSVersionHelper(Function, v5, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
