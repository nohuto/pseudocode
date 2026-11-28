/*
 * XREFs of LCMapStringW @ 0x18001D260
 * Callers:
 *     CharUpperA @ 0x1800757A0 (CharUpperA.c)
 *     LCMapStringA @ 0x1800EC720 (LCMapStringA.c)
 * Callees:
 *     GetLocHashNode @ 0x18001B07C (GetLocHashNode.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001CB40 (GetNamedLocaleHashNode.c)
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 *     GetCurrentNlsCache @ 0x180022DC0 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x1800505D4 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x180081AD0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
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
      SetupSystemLocaleHashNode(0LL);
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
      SetupSystemLocaleHashNode(0LL);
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
