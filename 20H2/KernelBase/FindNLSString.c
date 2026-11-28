/*
 * XREFs of FindNLSString @ 0x1800ECA10
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     SortFindString @ 0x180052600 (SortFindString.c)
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
  v10 = NlsValidateLocale(&v13, 0);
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
