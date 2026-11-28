/*
 * XREFs of LCIDToLocaleName @ 0x1800425C0
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180012E58 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 *     StringCchCopyNW @ 0x180041420 (StringCchCopyNW.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x1800427D8 (GetLocHashNode.c)
 *     IsTransientLcid @ 0x18007B084 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rbx
  HANDLE NamedLocaleHashNode; // rax
  const wchar_t *v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // rcx
  int v12; // edi
  DWORD v15; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v17; // [rsp+30h] [rbp-E8h] BYREF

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
      LocaleName.Buffer = (PWCH)&v17;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( NamedLocaleHashNode )
          goto LABEL_11;
      }
    }
    else
    {
      if ( Locale == 3072 || !Locale || Locale == 1024 )
      {
        NamedLocaleHashNode = GetCurrentNlsCache()[2];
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
    SetupSystemLocaleHashNode(0);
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
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
    if ( !NamedLocaleHashNode )
      goto LABEL_50;
  }
LABEL_11:
  v9 = (const wchar_t *)*((_QWORD *)NamedLocaleHashNode + 3);
  if ( !v9 )
  {
LABEL_50:
    v15 = 87;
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
  v15 = 122;
LABEL_51:
  SetLastError_0(v15);
  return 0;
}
