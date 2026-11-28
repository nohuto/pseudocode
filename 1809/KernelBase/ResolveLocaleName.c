/*
 * XREFs of ResolveLocaleName @ 0x180031B40
 * Callers:
 *     <none>
 * Callees:
 *     StringCchLengthW @ 0x180022078 (StringCchLengthW.c)
 *     ResolveLocaleHashNode @ 0x180031EC0 (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x18003206C (StringCchCopyExW.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 */

int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // rbp
  int v6; // esi
  const wchar_t *v7; // r11
  LPCWSTR v8; // r10
  WCHAR v9; // ax
  WCHAR v10; // cx
  wchar_t v11; // r9
  __int16 v12; // dx
  __int16 v13; // cx
  __int64 v14; // rax
  __int64 SystemLocaleHashNode; // rax
  DWORD v17; // ecx
  size_t *v18; // [rsp+20h] [rbp-28h]
  DWORD v19; // [rsp+28h] [rbp-20h]
  size_t pcchLength; // [rsp+50h] [rbp+8h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+68h] [rbp+20h] BYREF

  v3 = cchLocaleName;
  ppszDestEnd = 0LL;
  if ( lpNameToResolve )
  {
    v6 = 85;
    v7 = L"!x-sys-default-locale";
    v8 = lpNameToResolve;
    while ( 1 )
    {
      v9 = *v8;
      v10 = *v8;
      if ( !*v8 )
        break;
      v11 = *v7;
      if ( !*v7 )
        break;
      v12 = v9 | 0x20;
      if ( (unsigned __int16)(v9 - 65) > 0x19u )
        v12 = *v8;
      v13 = v11 | 0x20;
      if ( (unsigned __int16)(v11 - 65) > 0x19u )
        v13 = *v7;
      if ( v12 != v13 )
        goto LABEL_14;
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
      SystemLocaleHashNode = GetSystemLocaleHashNode();
      goto LABEL_16;
    }
LABEL_14:
    v14 = ResolveLocaleHashNode(lpNameToResolve);
    if ( !v14 )
      goto LABEL_25;
    SystemLocaleHashNode = *(_QWORD *)(v14 + 96);
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
LABEL_16:
  if ( lpLocaleName && (_DWORD)v3 )
  {
    if ( StringCchCopyExW(lpLocaleName, v3, *(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 8), &ppszDestEnd, v18, v19) >= 0 )
      return ppszDestEnd - lpLocaleName + 1;
    v17 = 122;
  }
  else
  {
    if ( StringCchLengthW(*(STRSAFE_PCNZWCH *)(SystemLocaleHashNode + 8), 0x55uLL, &pcchLength) >= 0 )
      return pcchLength + 1;
LABEL_25:
    v17 = 87;
  }
  SetLastError_0(v17);
  return 0;
}
