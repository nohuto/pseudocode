/*
 * XREFs of GetStringTypeA @ 0x1800AD710
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetCodePageFromLocale @ 0x180017E5C (NlsGetCodePageFromLocale.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetStringTypeW @ 0x180046B40 (GetStringTypeW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     NlsAnsiToUnicode @ 0x1800AD558 (NlsAnsiToUnicode.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetStringTypeA(LCID Locale, DWORD dwInfoType, LPCSTR lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  UINT CodePageFromLocale; // eax
  LPCWCH v9; // rbx
  BOOL StringTypeW; // edi
  int cchSrca; // [rsp+30h] [rbp-138h] BYREF
  LPCWCH lpSrcStra; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v14[256]; // [rsp+40h] [rbp-128h] BYREF

  CodePageFromLocale = NlsGetCodePageFromLocale(Locale, 0, (__int64)lpSrcStr, *(__int64 *)&cchSrc);
  if ( !CodePageFromLocale || lpSrcStr == (LPCSTR)lpCharType )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  lpSrcStra = (LPCWCH)v14;
  if ( !(unsigned int)NlsAnsiToUnicode(CodePageFromLocale, lpSrcStr, cchSrc, (WCHAR **)&lpSrcStra, &cchSrca) )
    return 0;
  v9 = lpSrcStra;
  StringTypeW = GetStringTypeW(dwInfoType, lpSrcStra, cchSrca, lpCharType);
  if ( v9 != (LPCWCH)v14 )
  {
    if ( v9 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
  }
  return StringTypeW;
}
