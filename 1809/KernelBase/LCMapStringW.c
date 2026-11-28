/*
 * XREFs of LCMapStringW @ 0x180038A90
 * Callers:
 *     CharUpperA @ 0x18006D710 (CharUpperA.c)
 *     CharUpperBuffW @ 0x18006D860 (CharUpperBuffW.c)
 *     LCMapStringA @ 0x1800C3DF0 (LCMapStringA.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  const WCHAR *v10; // rcx
  unsigned int *SystemLocaleHashNode; // rax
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
    SystemLocaleHashNode = (unsigned int *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = (unsigned int *)gpSysLocHashN;
    }
    if ( Locale != *SystemLocaleHashNode )
      goto LABEL_18;
    goto LABEL_13;
  }
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = (unsigned int *)gpInvLocHashN;
    goto LABEL_13;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache(0LL, *(_QWORD *)&dwMapFlags) + 16);
    }
    else
    {
      if ( Locale != 2048 )
        goto LABEL_10;
      SystemLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(0LL, dwMapFlags, lpSrcStr);
    }
LABEL_13:
    if ( SystemLocaleHashNode )
      goto LABEL_14;
LABEL_18:
    SystemLocaleHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_36;
      SystemLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache(v15, v14) + 16);
      if ( !SystemLocaleHashNode )
        goto LABEL_36;
    }
    goto LABEL_14;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = (unsigned int *)gpOneCustomHashNode;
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
  SystemLocaleHashNode = GetNamedLocaleHashNode((char *)LocaleName.Buffer, 0);
  if ( !SystemLocaleHashNode )
    goto LABEL_10;
LABEL_14:
  v10 = (const WCHAR *)*((_QWORD *)SystemLocaleHashNode + 3);
  if ( v10 )
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
LABEL_36:
  SetLastError_0(0x57u);
  return 0;
}
