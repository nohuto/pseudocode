/*
 * XREFs of ResolveLocaleName @ 0x18000EB20
 * Callers:
 *     <none>
 * Callees:
 *     ResolveLocaleHashNode @ 0x18000ED00 (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x18000EEA4 (StringCchCopyExW.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     StringCchLengthW @ 0x180042914 (StringCchLengthW.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // rdi
  wchar_t *v4; // rbx
  int v6; // esi
  const wchar_t *v7; // r10
  LPCWSTR v8; // r11
  __int64 v9; // rcx
  WCHAR v10; // ax
  __int64 v11; // rax
  __int64 SystemLocaleHashNode; // rax
  size_t *v14; // [rsp+20h] [rbp-18h]
  DWORD v15; // [rsp+28h] [rbp-10h]
  size_t pcchLength; // [rsp+40h] [rbp+8h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+58h] [rbp+20h] BYREF

  v3 = cchLocaleName;
  v4 = lpLocaleName;
  ppszDestEnd = 0LL;
  if ( lpNameToResolve )
  {
    v6 = 85;
    v7 = L"!x-sys-default-locale";
    v8 = lpNameToResolve;
    while ( 1 )
    {
      v9 = *v8;
      v10 = v9;
      if ( !(_WORD)v9 )
        break;
      lpLocaleName = (LPWSTR)*v7;
      if ( !(_WORD)lpLocaleName )
        break;
      *(_QWORD *)&cchLocaleName = (unsigned __int16)v9;
      LOWORD(cchLocaleName) = v9 | 0x20;
      if ( (unsigned __int16)(v9 - 65) > 0x19u )
        LOWORD(cchLocaleName) = *v8;
      if ( (unsigned __int16)((_WORD)lpLocaleName - 65) <= 0x19u )
        LOWORD(lpLocaleName) = (unsigned __int16)lpLocaleName | 0x20;
      v9 = (unsigned __int16)cchLocaleName - (unsigned int)(unsigned __int16)lpLocaleName;
      if ( (unsigned __int16)cchLocaleName != (unsigned __int16)lpLocaleName )
        goto LABEL_10;
      --v6;
      ++v8;
      ++v7;
      if ( v6 <= 0 )
      {
        v10 = *v8;
        break;
      }
    }
    if ( !v10 && !*v7 )
    {
      SystemLocaleHashNode = GetSystemLocaleHashNode(v9, lpLocaleName, *(_QWORD *)&cchLocaleName, lpNameToResolve);
      goto LABEL_12;
    }
LABEL_10:
    v11 = ResolveLocaleHashNode(lpNameToResolve);
    if ( !v11 )
      goto LABEL_22;
    SystemLocaleHashNode = *(_QWORD *)(v11 + 96);
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
LABEL_12:
  if ( v4 && (_DWORD)v3 )
  {
    if ( StringCchCopyExW(v4, v3, *(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 8), &ppszDestEnd, v14, v15) < 0 )
    {
      SetLastError_0(0x7Au);
      return 0;
    }
    else
    {
      return ppszDestEnd - v4 + 1;
    }
  }
  else if ( StringCchLengthW(*(STRSAFE_PCNZWCH *)(SystemLocaleHashNode + 8), 0x55uLL, &pcchLength) < 0 )
  {
LABEL_22:
    SetLastError_0(0x57u);
    return 0;
  }
  else
  {
    return pcchLength + 1;
  }
}
