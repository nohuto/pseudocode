/*
 * XREFs of FindNLSString @ 0x1800C2A80
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     SortFindString @ 0x18003BC70 (SortFindString.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 */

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
  v10 = NlsValidateLocale(&v13, 0LL, (__int64)lpStringSource);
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
