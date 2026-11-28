/*
 * XREFs of LCMapStringW @ 0x18001BBF0
 * Callers:
 *     CharUpperA @ 0x18006F360 (CharUpperA.c)
 *     LCMapStringA @ 0x1800C9DE0 (LCMapStringA.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FD80 (SetupSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x180019A0C (GetLocHashNode.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001B4D0 (GetNamedLocaleHashNode.c)
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 *     GetCurrentNlsCache @ 0x180021750 (GetCurrentNlsCache.c)
 *     IsTransientLcid @ 0x18007A4C0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  const WCHAR *v10; // rcx
  __int64 NamedLocaleHashNode; // rax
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
LABEL_10:
    NamedLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      NamedLocaleHashNode = gpSysLocHashN;
    }
    if ( Locale != *(_DWORD *)NamedLocaleHashNode )
      goto LABEL_18;
    goto LABEL_13;
  }
  if ( Locale == 127 )
  {
    NamedLocaleHashNode = gpInvLocHashN;
    goto LABEL_13;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale == 4096 )
    {
      NamedLocaleHashNode = gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_14;
    }
    else if ( Locale != 5120 )
    {
      goto LABEL_10;
    }
    LocaleName.Buffer = (PWCH)&v16;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
      goto LABEL_10;
    NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
    if ( !NamedLocaleHashNode )
      goto LABEL_10;
  }
  else
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL) + 16);
      goto LABEL_13;
    }
    if ( Locale != 2048 )
      goto LABEL_10;
    NamedLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      NamedLocaleHashNode = gpSysLocHashN;
LABEL_13:
      if ( NamedLocaleHashNode )
        goto LABEL_14;
LABEL_18:
      NamedLocaleHashNode = GetLocHashNode(Locale, 0);
      if ( !NamedLocaleHashNode )
      {
        if ( !(unsigned int)IsTransientLcid(Locale) )
          goto LABEL_38;
        NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v14) + 16);
        if ( !NamedLocaleHashNode )
          goto LABEL_38;
      }
    }
  }
LABEL_14:
  v10 = *(const WCHAR **)(NamedLocaleHashNode + 24);
  if ( v10 )
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
LABEL_38:
  SetLastError_0(0x57u);
  return 0;
}
