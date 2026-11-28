/*
 * XREFs of LCMapStringW @ 0x180013940
 * Callers:
 *     CharUpperA @ 0x18005FD60 (CharUpperA.c)
 *     LCMapStringA @ 0x1800AD800 (LCMapStringA.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  const WCHAR *v10; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v14; // rcx
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-108h] BYREF
  char v16; // [rsp+60h] [rbp-F8h] BYREF

  v10 = 0LL;
  if ( (Locale == 1024 || !Locale || Locale == 127 || Locale == 2048 || Locale == 3072)
    && (dwMapFlags & 0xF90FFCFF) == 0 )
  {
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
  {
LABEL_8:
    SystemLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = gpSysLocHashN;
    }
    if ( Locale != *(_DWORD *)SystemLocaleHashNode )
      goto LABEL_24;
    goto LABEL_11;
  }
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = gpInvLocHashN;
    goto LABEL_11;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL) + 16);
    }
    else
    {
      if ( Locale != 2048 )
        goto LABEL_8;
      SystemLocaleHashNode = GetSystemLocaleHashNode();
    }
LABEL_11:
    if ( SystemLocaleHashNode )
      goto LABEL_12;
LABEL_24:
    SystemLocaleHashNode = GetLocHashNode(Locale, 0);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_36;
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v14) + 16);
      if ( !SystemLocaleHashNode )
        goto LABEL_36;
    }
    goto LABEL_12;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_12;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_8;
  }
  LocaleName.Buffer = (PWCH)&v16;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_8;
  SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
  if ( !SystemLocaleHashNode )
    goto LABEL_8;
LABEL_12:
  v10 = *(const WCHAR **)(SystemLocaleHashNode + 24);
  if ( v10 )
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
LABEL_36:
  SetLastError_0(0x57u);
  return 0;
}
