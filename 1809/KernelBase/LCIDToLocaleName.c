/*
 * XREFs of LCIDToLocaleName @ 0x18003D550
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     StringCchCopyNW @ 0x18003CB40 (StringCchCopyNW.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rbx
  HANDLE NamedLocaleHashNode; // rax
  const wchar_t *v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // rcx
  int v12; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  DWORD v18; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v20; // [rsp+30h] [rbp-E8h] BYREF

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) != 0 || cchName < 0 || !lpName && cchName )
    goto LABEL_50;
  if ( Locale < 0x401 || Locale >= 0x800 )
  {
    if ( Locale == 127 )
    {
      NamedLocaleHashNode = (HANDLE)gpInvLocHashN;
      goto LABEL_10;
    }
    if ( Locale > 0xC00 )
    {
      if ( Locale == 4096 )
      {
        NamedLocaleHashNode = (HANDLE)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_11;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_7;
      }
      LocaleName.Buffer = (PWCH)&v20;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = GetNamedLocaleHashNode((char *)LocaleName.Buffer, 0);
        if ( NamedLocaleHashNode )
          goto LABEL_11;
      }
    }
    else
    {
      if ( Locale == 3072 || !Locale || Locale == 1024 )
      {
        NamedLocaleHashNode = GetCurrentNlsCache(*(__int64 *)&Locale, (__int64)lpName, *(__int64 *)&cchName)[2];
        goto LABEL_10;
      }
      if ( Locale == 2048 )
      {
        NamedLocaleHashNode = (HANDLE)GetSystemLocaleHashNode();
        goto LABEL_10;
      }
    }
  }
LABEL_7:
  NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_10:
    if ( NamedLocaleHashNode )
      goto LABEL_11;
  }
  NamedLocaleHashNode = (HANDLE)GetLocHashNode(Locale, dwFlags & 0x8000000);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_50;
    NamedLocaleHashNode = GetCurrentNlsCache(v16, v15, v17)[2];
    if ( !NamedLocaleHashNode )
      goto LABEL_50;
  }
LABEL_11:
  v9 = (const wchar_t *)*((_QWORD *)NamedLocaleHashNode + 3);
  if ( !v9 )
  {
LABEL_50:
    v18 = 87;
    goto LABEL_51;
  }
  v10 = (_WORD *)*((_QWORD *)NamedLocaleHashNode + 3);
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
  v18 = 122;
LABEL_51:
  SetLastError_0(v18);
  return 0;
}
