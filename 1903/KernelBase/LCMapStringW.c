/*
 * XREFs of LCMapStringW @ 0x18003DDC0
 * Callers:
 *     CharUpperA @ 0x18006E050 (CharUpperA.c)
 *     LCMapStringA @ 0x1800C2790 (LCMapStringA.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180012E68 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 *     GetSystemLocaleHashNode @ 0x18003E914 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x180042988 (GetLocHashNode.c)
 *     IsTransientLcid @ 0x18007A744 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  const WCHAR *v10; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-108h] BYREF
  char v17; // [rsp+60h] [rbp-F8h] BYREF

  v10 = 0LL;
  if ( (Locale == 1024 || !Locale || Locale == 127 || Locale == 2048 || Locale == 3072)
    && (dwMapFlags & 0xF90FFCFF) == 0 )
  {
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
  {
LABEL_10:
    SystemLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      SystemLocaleHashNode = gpSysLocHashN;
    }
    if ( Locale != *(_DWORD *)SystemLocaleHashNode )
      goto LABEL_18;
    goto LABEL_13;
  }
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = gpInvLocHashN;
    goto LABEL_13;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL, *(_QWORD *)&dwMapFlags) + 16);
    }
    else
    {
      if ( Locale != 2048 )
        goto LABEL_10;
      SystemLocaleHashNode = GetSystemLocaleHashNode(0LL);
    }
LABEL_13:
    if ( SystemLocaleHashNode )
      goto LABEL_14;
LABEL_18:
    SystemLocaleHashNode = GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_36;
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v15, v14) + 16);
      if ( !SystemLocaleHashNode )
        goto LABEL_36;
    }
    goto LABEL_14;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_14;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_10;
  }
  LocaleName.Buffer = (PWCH)&v17;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_10;
  SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
  if ( !SystemLocaleHashNode )
    goto LABEL_10;
LABEL_14:
  v10 = *(const WCHAR **)(SystemLocaleHashNode + 24);
  if ( v10 )
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
LABEL_36:
  SetLastError_0(0x57u);
  return 0;
}
