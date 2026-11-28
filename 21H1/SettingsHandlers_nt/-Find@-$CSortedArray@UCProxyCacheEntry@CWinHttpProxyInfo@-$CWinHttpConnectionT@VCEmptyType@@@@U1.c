/*
 * XREFs of ?Find@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEBA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH@Z @ 0x18021272C
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180211ED8 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v3; // ebp
  __int64 v5; // r12
  int v7; // esi
  int v8; // edi
  const wchar_t *v9; // r14
  int v10; // r9d
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // r8
  const wchar_t *v19; // rdx
  char result; // al

  v3 = *(_DWORD *)(a1 + 4);
  v5 = *(_QWORD *)(a1 + 8);
  if ( !v3 )
  {
    result = 0;
    if ( a3 )
      *a3 = 0;
    return result;
  }
  v7 = 0;
  if ( v3 <= 0 )
  {
LABEL_25:
    result = 0;
    goto LABEL_26;
  }
  v8 = *(_DWORD *)(a1 + 4);
  v9 = (const wchar_t *)&pszDefault;
  do
  {
    v10 = v7 + v8 / 2;
    v11 = (*(_DWORD *)a2 < *(_DWORD *)(v5 + 24LL * v10)) - (*(_DWORD *)(v5 + 24LL * v10) < *(_DWORD *)a2);
    if ( !v11 )
    {
      v12 = *(_QWORD *)(v5 + 24LL * v10 + 8);
      v13 = *(_QWORD *)(a2 + 8);
      if ( v12 == v13 )
        goto LABEL_13;
      v14 = (const wchar_t *)&pszDefault;
      if ( v13 )
        v14 = *(const wchar_t **)(a2 + 8);
      v15 = (const wchar_t *)&pszDefault;
      if ( v12 )
        v15 = *(const wchar_t **)(v5 + 24LL * (v7 + v8 / 2) + 8);
      v11 = _wcsicmp(v15, v14);
      v10 = v7 + v8 / 2;
    }
    if ( v11 < 0 )
    {
      v7 = v10 + 1;
      v8 += -1 - v8 / 2;
      continue;
    }
LABEL_13:
    v8 /= 2;
  }
  while ( v8 > 0 );
  if ( v7 >= v3 )
    goto LABEL_25;
  v16 = (*(_DWORD *)(v5 + 24LL * v7) < *(_DWORD *)a2) - (*(_DWORD *)a2 < *(_DWORD *)(v5 + 24LL * v7));
  if ( v16 )
    goto LABEL_23;
  v17 = *(_QWORD *)(a2 + 8);
  v18 = *(_QWORD *)(v5 + 24LL * v7 + 8);
  if ( v17 != v18 )
  {
    v19 = (const wchar_t *)&pszDefault;
    if ( v18 )
      v19 = *(const wchar_t **)(v5 + 24LL * v7 + 8);
    if ( v17 )
      v9 = *(const wchar_t **)(a2 + 8);
    v16 = _wcsicmp(v9, v19);
LABEL_23:
    if ( v16 < 0 )
      goto LABEL_25;
  }
  result = 1;
LABEL_26:
  if ( a3 )
    *a3 = v7;
  return result;
}
