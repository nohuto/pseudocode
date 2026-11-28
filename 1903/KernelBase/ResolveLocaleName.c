/*
 * XREFs of ResolveLocaleName @ 0x180018100
 * Callers:
 *     <none>
 * Callees:
 *     ResolveLocaleHashNode @ 0x180018288 (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x1800183F8 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x1800184BC (RemoveScriptFromLocaleName.c)
 *     StripLocaleNameFromLastHyphenOrUnderscore @ 0x1800187D8 (StripLocaleNameFromLastHyphenOrUnderscore.c)
 *     StringCchLengthW @ 0x180022E44 (StringCchLengthW.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180037260 (GetHashNodeIfNamedLocaleExists.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18003E914 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // r14
  int v6; // r10d
  const wchar_t *v7; // r9
  LPCWSTR v8; // r8
  WCHAR v9; // ax
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  int v12; // ecx
  bool v13; // zf
  __int64 v14; // rax
  __int64 SystemLocaleHashNode; // rax
  __int64 v17; // r9
  const wchar_t *v18; // rdx
  wchar_t v19; // cx
  __int64 v20; // r10
  DWORD v21; // ecx
  wchar_t *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  wchar_t v25; // ax
  wchar_t *v26; // rax
  __int64 v27; // rax
  wchar_t *HyphenOrUnderscore; // rdi
  __int64 v29; // rcx
  signed __int64 v30; // r8
  wchar_t *v31; // rdx
  __int64 v32; // r9
  wchar_t v33; // ax
  wchar_t *v34; // rax
  __int64 v35; // rax
  wchar_t *v36; // rbx
  __int64 v37; // rdx
  __int64 HashNodeIfNamedLocaleExists; // rax
  size_t *v39; // [rsp+20h] [rbp-E0h]
  DWORD v40; // [rsp+28h] [rbp-D8h]
  STRSAFE_LPWSTR ppszDestEnd[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v42[88]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszSrc[88]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = cchLocaleName;
  ppszDestEnd[0] = 0LL;
  if ( lpNameToResolve )
  {
    v6 = 85;
    v7 = L"!x-sys-default-locale";
    v8 = lpNameToResolve;
    while ( 1 )
    {
      v9 = *v8;
      if ( !*v8 )
        break;
      v10 = *v7;
      if ( !*v7 )
        goto LABEL_25;
      v11 = *v8 | 0x20;
      if ( (unsigned __int16)(v9 - 65) > 0x19u )
        v11 = *v8;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
        v10 |= 0x20u;
      if ( v11 == 95 )
        v11 = 45;
      if ( v10 == 95 )
        v10 = 45;
      v12 = v11 - v10;
      if ( v12 )
        goto LABEL_14;
      --v6;
      ++v8;
      ++v7;
      if ( v6 <= 0 )
      {
        v9 = *v8;
LABEL_25:
        if ( v9 )
        {
          v12 = 1;
LABEL_14:
          v13 = v12 == 0;
          goto LABEL_15;
        }
        break;
      }
    }
    v13 = *v7 == 0;
LABEL_15:
    if ( v13 )
    {
      SystemLocaleHashNode = GetSystemLocaleHashNode();
    }
    else
    {
      v14 = ResolveLocaleHashNode(lpNameToResolve);
      if ( !v14 )
        goto LABEL_36;
      SystemLocaleHashNode = *(_QWORD *)(v14 + 96);
    }
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
  if ( *(_DWORD *)SystemLocaleHashNode == 1034 )
  {
    v17 = 0LL;
    v18 = L"es-ES";
    while ( 1 )
    {
      v19 = *v18;
      if ( !*v18 )
        break;
      if ( (unsigned __int16)(v19 - 45) <= 0x32u
        && (v20 = 0x43FFFFFF01FF9LL, _bittest64(&v20, (unsigned __int16)(v19 - 45)))
        || (unsigned __int16)(v19 - 97) <= 0x19u )
      {
        ++v18;
        if ( (unsigned __int64)++v17 < 0x55 )
          continue;
      }
      goto LABEL_36;
    }
    v22 = pszSrc;
    v23 = 85LL;
    v24 = 0LL;
    do
    {
      if ( v23 == -2147483561 )
        break;
      v25 = *(wchar_t *)((char *)v22 + (char *)L"es-ES" - (char *)pszSrc);
      if ( !v25 )
        break;
      *v22 = v25;
      ++v24;
      ++v22;
      --v23;
    }
    while ( v23 );
    v26 = v22 - 1;
    if ( v23 )
      v26 = v22;
    *v26 = 0;
    v27 = v24 - 1;
    if ( v23 )
      v27 = v24;
    HyphenOrUnderscore = &pszSrc[v27];
    if ( !v23 )
      goto LABEL_36;
    v29 = 85LL;
    v30 = (char *)L"es-ES" - (char *)v42;
    v31 = v42;
    v32 = 0LL;
    do
    {
      if ( v29 == -2147483561 )
        break;
      v33 = *(wchar_t *)((char *)v31 + v30);
      if ( !v33 )
        break;
      *v31 = v33;
      ++v32;
      ++v31;
      --v29;
    }
    while ( v29 );
    v34 = v31 - 1;
    if ( v29 )
      v34 = v31;
    *v34 = 0;
    if ( !v29 )
      goto LABEL_36;
    v35 = RemoveScriptFromLocaleName(v42, &v42[v32], v30);
    v36 = v42;
    if ( v35 != v37 )
      v36 = (wchar_t *)v35;
    while ( HyphenOrUnderscore > pszSrc )
    {
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszSrc);
      if ( (!HashNodeIfNamedLocaleExists || (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) != 0) && v36 > v42 )
        HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(v42);
      if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) == 0 )
        goto LABEL_66;
      HyphenOrUnderscore = (wchar_t *)StripLocaleNameFromLastHyphenOrUnderscore(pszSrc, HyphenOrUnderscore);
      v36 = (wchar_t *)StripLocaleNameFromLastHyphenOrUnderscore(v42, v36);
    }
    HashNodeIfNamedLocaleExists = gpInvLocHashN;
LABEL_66:
    if ( !HashNodeIfNamedLocaleExists )
      goto LABEL_36;
    SystemLocaleHashNode = *(_QWORD *)(HashNodeIfNamedLocaleExists + 96);
  }
  if ( lpLocaleName && (_DWORD)v3 )
  {
    if ( StringCchCopyExW(lpLocaleName, v3, *(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 8), ppszDestEnd, v39, v40) >= 0 )
      return ppszDestEnd[0] - lpLocaleName + 1;
    v21 = 122;
    goto LABEL_37;
  }
  if ( StringCchLengthW(*(STRSAFE_PCNZWCH *)(SystemLocaleHashNode + 8), 0x55uLL, (size_t *)ppszDestEnd) < 0 )
  {
LABEL_36:
    v21 = 87;
LABEL_37:
    SetLastError_0(v21);
    return 0;
  }
  return LODWORD(ppszDestEnd[0]) + 1;
}
