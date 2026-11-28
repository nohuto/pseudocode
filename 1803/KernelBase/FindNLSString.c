/*
 * XREFs of FindNLSString @ 0x1800ADAE0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     SortFindString @ 0x180011BC0 (SortFindString.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall FindNLSString(
        LCID Locale,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound)
{
  LCID *v10; // rax
  const WCHAR *v11; // rcx
  LCID v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = Locale;
  v10 = NlsValidateLocale(&v13, 0LL, (__int64)lpStringSource, *(__int64 *)&cchSource);
  if ( v10 )
  {
    v11 = (const WCHAR *)*((_QWORD *)v10 + 3);
    if ( v11 )
      return SortFindString(
               v11,
               dwFindNLSStringFlags,
               lpStringSource,
               cchSource,
               lpStringValue,
               cchValue,
               pcchFound,
               0LL,
               0LL,
               0LL);
  }
  SetLastError_0(0x57u);
  return -1;
}
