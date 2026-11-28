/*
 * XREFs of GetSortNode @ 0x18003C060
 * Callers:
 *     VerpQueryValue @ 0x18003AA90 (VerpQueryValue.c)
 *     lstrcmpW @ 0x18003AF00 (lstrcmpW.c)
 *     StrCmpNW @ 0x18003B9F0 (StrCmpNW.c)
 *     SortFindString @ 0x18003BC70 (SortFindString.c)
 *     StrCmpW @ 0x18003BFA0 (StrCmpW.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C350 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     SortCompareString @ 0x18003C860 (SortCompareString.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 *     StrCmpIW @ 0x1800424C0 (StrCmpIW.c)
 *     StrCmpNIW @ 0x180042580 (StrCmpNIW.c)
 *     SortGetToken @ 0x180074AA8 (SortGetToken.c)
 *     GetNLSVersionHelper @ 0x180077B1C (GetNLSVersionHelper.c)
 *     IsValidNLSVersion @ 0x1800D0C50 (IsValidNLSVersion.c)
 *     SortGetHashCode @ 0x1800D0CC4 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800D0D90 (SortIsDefinedString.c)
 * Callees:
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001B234 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetSortNodeFromToken @ 0x18003A7D4 (GetSortNodeFromToken.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18003E914 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     IsDefaultVersion @ 0x18006D63C (IsDefaultVersion.c)
 *     GetInvariantSort @ 0x18007192C (GetInvariantSort.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

PVOID __fastcall GetSortNode(__int64 pszSrc, __int64 a2, STRSAFE_LPCWSTR *a3)
{
  STRSAFE_LPCWSTR v5; // r14
  __int64 *v6; // rax
  __int128 v7; // xmm0
  PVOID v8; // rax
  int v9; // r12d
  int v10; // r13d
  int v11; // eax
  _WORD *v12; // rcx
  int i; // r8d
  __int16 v14; // dx
  int v15; // eax
  int v16; // edx
  __int64 v17; // rsi
  __int64 v18; // rbx
  int v19; // r8d
  __int16 *v20; // r9
  __int16 *v21; // rdx
  __int16 v22; // cx
  __int16 v23; // ax
  __int16 v24; // r10
  __int16 v25; // r11
  __int16 v26; // cx
  PVOID result; // rax
  int v28; // ebx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // r10d
  const wchar_t *v34; // r8
  __int16 *v35; // rdx
  __int16 v36; // cx
  __int16 v37; // ax
  wchar_t v38; // r11
  __int16 v39; // r9
  __int16 v40; // cx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v45; // rcx
  PVOID Context[2]; // [rsp+20h] [rbp-58h] BYREF

  v5 = (STRSAFE_LPCWSTR)pszSrc;
  if ( a3 )
  {
    pszSrc = (__int64)*a3;
    if ( *a3 )
      return (PVOID)GetSortNodeFromToken(pszSrc);
  }
  if ( *(_DWORD *)a2 < 0x20u )
    v6 = &NLS_GUID_NULL;
  else
    v6 = (__int64 *)(a2 + 16);
  v7 = *(_OWORD *)v6;
  v8 = (PVOID)(*v6 - NLS_GUID_NULL);
  *(_OWORD *)Context = v7;
  if ( !v8 )
    v8 = Context[1];
  if ( v8 )
  {
    v5 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(a2) )
    {
      v9 = 1;
      goto LABEL_56;
    }
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !v5 )
  {
    v30 = *(_QWORD *)(GetCurrentNlsCache(pszSrc, a2, a3) + 16);
    if ( v30 )
    {
      v5 = *(STRSAFE_LPCWSTR *)(v30 + 24);
      goto LABEL_10;
    }
    return 0LL;
  }
  if ( *v5 )
  {
    if ( *v5 == 33 )
    {
      v33 = 85;
      v34 = L"!x-sys-default-locale";
      v35 = (__int16 *)v5;
      while ( 1 )
      {
        v36 = *v35;
        v37 = *v35;
        if ( !*v35 )
          break;
        v38 = *v34;
        if ( !*v34 )
          break;
        v39 = v36 | 0x20;
        if ( (unsigned __int16)(v36 - 65) > 0x19u )
          v39 = *v35;
        v40 = v38 | 0x20;
        if ( (unsigned __int16)(v38 - 65) > 0x19u )
          v40 = *v34;
        if ( v39 == 95 )
          v39 = 45;
        if ( v40 == 95 )
          v40 = 45;
        if ( v39 != v40 )
          goto LABEL_10;
        --v33;
        ++v35;
        ++v34;
        if ( v33 <= 0 )
        {
          v37 = *v35;
          break;
        }
      }
      if ( !v37 && !*v34 )
      {
        if ( (unsigned int)IsDefaultVersion(a2) )
        {
          result = (PVOID)g_pSystemDefaultSort;
          if ( !g_pSystemDefaultSort )
          {
            DefaultSortVersion(v42, v41);
            SystemLocaleHashNode = GetSystemLocaleHashNode(v43);
            result = (PVOID)GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
            g_pSystemDefaultSort = (__int64)result;
            if ( !result )
            {
              result = (PVOID)GetInvariantSort(v45);
              g_pSystemDefaultSort = (__int64)result;
            }
          }
          return result;
        }
        v5 = *(STRSAFE_LPCWSTR *)(GetSystemLocaleHashNode(v42) + 24);
      }
    }
LABEL_10:
    v9 = 1;
    v10 = 1;
    if ( v5 )
    {
      v11 = 12;
      v12 = v5;
      for ( i = 10; *v12; v11 = v16 ^ v15 )
      {
        if ( !i )
          break;
        v14 = *v12;
        v15 = 2 * v11;
        if ( *v12 == 45 || v14 == 95 )
          v16 = i;
        else
          v16 = v14 & 0xDF;
        ++v12;
        --i;
      }
      v17 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v11)
           + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v11) >> 8)) & 0x7F;
      v18 = g_pSortHash[v17];
      if ( !v18 )
        return (PVOID)MakeSortHashNode(v5, a2, (__int64)a3);
      while ( 1 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) )
        {
          v19 = 85;
          v20 = (__int16 *)(v18 + 16);
          v21 = (__int16 *)v5;
          while ( 1 )
          {
            v22 = *v21;
            v23 = *v21;
            if ( !*v21 )
              break;
            v24 = *v20;
            if ( !*v20 )
              break;
            v25 = v22 | 0x20;
            if ( (unsigned __int16)(v22 - 65) > 0x19u )
              v25 = *v21;
            v26 = v24 | 0x20;
            if ( (unsigned __int16)(v24 - 65) > 0x19u )
              v26 = *v20;
            if ( v25 == 95 )
              v25 = 45;
            if ( v26 == 95 )
              v26 = 45;
            if ( v25 != v26 )
              goto LABEL_84;
            --v19;
            ++v21;
            ++v20;
            if ( v19 <= 0 )
            {
              v23 = *v21;
              break;
            }
          }
          if ( !v23 && !*v20 )
            break;
        }
LABEL_84:
        v18 = *(_QWORD *)(v18 + 8);
        ++v10;
        if ( !v18 )
          goto LABEL_37;
      }
      if ( !a3 )
        goto LABEL_37;
      v29 = v17 | (v10 << 16);
      goto LABEL_47;
    }
LABEL_56:
    v31 = ((unsigned __int8)*(_DWORD *)(a2 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4))) & 0x7F;
    v18 = g_pSortGuidHash[v31];
    if ( !v18 )
      return (PVOID)MakeSortHashNode(v5, a2, (__int64)a3);
    while ( 1 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) )
      {
        v32 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v18 + 200);
        if ( !v32 )
          v32 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v18 + 208);
        if ( !v32 )
          break;
      }
      v18 = *(_QWORD *)(v18 + 192);
      ++v9;
      if ( !v18 )
        goto LABEL_37;
    }
    if ( !a3 )
    {
LABEL_37:
      if ( v18 )
        return (PVOID)v18;
      return (PVOID)MakeSortHashNode(v5, a2, (__int64)a3);
    }
    v29 = v31 | (v9 << 16) | 0x8000;
LABEL_47:
    *a3 = (STRSAFE_LPCWSTR)v29;
    goto LABEL_37;
  }
  v28 = *(_DWORD *)(a2 + 4);
  if ( ((v28 ^ *(_DWORD *)(DefaultSortVersion(pszSrc, a2) + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_10;
  result = (PVOID)g_pInvariantSort;
  Context[0] = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, Context);
    return Context[0];
  }
  return result;
}
