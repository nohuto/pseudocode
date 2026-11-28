/*
 * XREFs of LCIDToLocaleName @ 0x18000F4A0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     StringCchCopyNW @ 0x18001808C (StringCchCopyNW.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rbx
  __int64 NamedLocaleHashNode; // rax
  const wchar_t *v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // rcx
  int v12; // edi
  DWORD v14; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v16; // [rsp+30h] [rbp-E8h] BYREF

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) != 0 || cchName < 0 || !lpName && cchName )
    goto LABEL_50;
  if ( Locale < 0x401 || Locale >= 0x800 )
  {
    if ( Locale == 127 )
    {
      NamedLocaleHashNode = gpInvLocHashN;
      goto LABEL_10;
    }
    if ( Locale > 0xC00 )
    {
      if ( Locale == 4096 )
      {
        NamedLocaleHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_11;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_7;
      }
      LocaleName.Buffer = (PWCH)&v16;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( NamedLocaleHashNode )
          goto LABEL_11;
      }
    }
    else
    {
      if ( Locale == 3072 || !Locale || Locale == 1024 )
      {
        NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
        goto LABEL_10;
      }
      if ( Locale == 2048 )
      {
        NamedLocaleHashNode = GetSystemLocaleHashNode(Locale, lpName, cchName, dwFlags);
        goto LABEL_10;
      }
    }
  }
LABEL_7:
  NamedLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_10:
    if ( NamedLocaleHashNode )
      goto LABEL_11;
  }
  NamedLocaleHashNode = GetLocHashNode(Locale, dwFlags & 0x8000000);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_50;
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( !NamedLocaleHashNode )
      goto LABEL_50;
  }
LABEL_11:
  v9 = *(const wchar_t **)(NamedLocaleHashNode + 24);
  if ( !v9 )
  {
LABEL_50:
    v14 = 87;
    goto LABEL_51;
  }
  v10 = *(_WORD **)(NamedLocaleHashNode + 24);
  if ( *v9 )
  {
    do
    {
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      ++v10;
    }
    while ( *v10 );
  }
  v11 = v10 - v9;
  v12 = v11 + 1;
  if ( !(_DWORD)v4 || StringCchCopyNW(lpName, v4, v9, (int)v11) >= 0 )
    return v12;
  v14 = 122;
LABEL_51:
  SetLastError_0(v14);
  return 0;
}
