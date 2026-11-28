/*
 * XREFs of GetSortNode @ 0x180036E50
 * Callers:
 *     SortCompareString @ 0x180030630 (SortCompareString.c)
 *     VerpQueryValue @ 0x180035810 (VerpQueryValue.c)
 *     lstrcmpW @ 0x180035C80 (lstrcmpW.c)
 *     StrCmpNW @ 0x180036B00 (StrCmpNW.c)
 *     StrCmpW @ 0x180036D90 (StrCmpW.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     StrCmpIW @ 0x18003D390 (StrCmpIW.c)
 *     SortFindString @ 0x180059530 (SortFindString.c)
 *     SortGetToken @ 0x180069630 (SortGetToken.c)
 *     GetNLSVersionHelper @ 0x1800797EC (GetNLSVersionHelper.c)
 *     IsValidNLSVersion @ 0x1800D1CB0 (IsValidNLSVersion.c)
 *     SortGetHashCode @ 0x1800D1D24 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800D1DF0 (SortIsDefinedString.c)
 * Callees:
 *     IsDefaultVersion @ 0x1800305E8 (IsDefaultVersion.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetInvariantSort @ 0x1800339EC (GetInvariantSort.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetSortNodeFromToken @ 0x180066604 (GetSortNodeFromToken.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180069854 (IsMinwinVersion.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

PVOID __fastcall GetSortNode(unsigned __int16 *a1, __int64 a2, unsigned __int16 **a3)
{
  unsigned __int16 *v5; // rdi
  __int64 *v6; // rax
  __int128 v7; // xmm0
  PVOID v8; // rax
  int v9; // r12d
  int v10; // r13d
  __int16 v11; // ax
  unsigned __int16 *v12; // r8
  int i; // r9d
  __int16 v14; // dx
  __int64 v15; // rbp
  __int64 v16; // rbx
  int v17; // r10d
  unsigned __int16 *v18; // r11
  unsigned __int16 *v19; // r9
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // cx
  int v24; // edx
  unsigned __int16 v25; // cx
  int v26; // r8d
  PVOID result; // rax
  int v28; // ebx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // r10d
  const wchar_t *v34; // r9
  unsigned __int16 *v35; // r8
  unsigned __int16 v36; // dx
  unsigned __int16 v37; // ax
  wchar_t v38; // r11
  unsigned __int16 v39; // cx
  int v40; // edx
  unsigned __int16 v41; // cx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 SystemLocaleHashNode; // rax
  PVOID Context[2]; // [rsp+20h] [rbp-58h] BYREF

  v5 = a1;
  if ( a3 )
  {
    a1 = *a3;
    if ( *a3 )
      return (PVOID)GetSortNodeFromToken();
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
      goto LABEL_48;
    }
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !v5 )
  {
    v30 = *(_QWORD *)(GetCurrentNlsCache(a1, a2, a3) + 16);
    if ( v30 )
    {
      v5 = *(unsigned __int16 **)(v30 + 24);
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
      v35 = v5;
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
        v40 = v39;
        v41 = v38 | 0x20;
        if ( (unsigned __int16)(v38 - 65) > 0x19u )
          v41 = *v34;
        if ( v40 != v41 )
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
            DefaultSortVersion(v43);
            SystemLocaleHashNode = GetSystemLocaleHashNode(v46, v45, v47);
            result = (PVOID)GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24));
            g_pSystemDefaultSort = (__int64)result;
            if ( !result )
            {
              result = GetInvariantSort();
              g_pSystemDefaultSort = (__int64)result;
            }
          }
          return result;
        }
        v5 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v43, v42, v44) + 24);
      }
    }
LABEL_10:
    v9 = 1;
    v10 = 1;
    if ( v5 )
    {
      v11 = 12;
      v12 = v5;
      for ( i = 10; *v12; v11 = (2 * v11) ^ v14 )
      {
        if ( !i )
          break;
        v14 = *v12++ & 0xDF;
        --i;
      }
      v15 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v11)
           + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v11) >> 8)) & 0x7F;
      v16 = g_pSortHash[v15];
      if ( !v16 )
        return (PVOID)MakeSortHashNode(v5);
      while ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) != (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
      {
LABEL_75:
        v16 = *(_QWORD *)(v16 + 8);
        ++v10;
        if ( !v16 )
          goto LABEL_29;
      }
      v17 = 85;
      v18 = (unsigned __int16 *)(v16 + 16);
      v19 = v5;
      while ( 1 )
      {
        v20 = *v19;
        v21 = *v19;
        if ( !*v19 )
          break;
        v22 = *v18;
        if ( !*v18 )
          break;
        v23 = v22 | 0x20;
        if ( (unsigned __int16)(v22 - 65) > 0x19u )
          v23 = *v18;
        v24 = v23;
        v25 = v20 | 0x20;
        if ( (unsigned __int16)(v20 - 65) > 0x19u )
          v25 = *v19;
        v26 = v25 - v24;
        if ( v25 != v24 )
          goto LABEL_74;
        --v17;
        ++v19;
        ++v18;
        if ( v17 <= 0 )
        {
          v21 = *v19;
          break;
        }
      }
      if ( !v21 && !*v18 )
        goto LABEL_28;
      v26 = -1;
      if ( v21 )
        v26 = 1;
LABEL_74:
      if ( v26 )
        goto LABEL_75;
LABEL_28:
      if ( !a3 )
        goto LABEL_29;
      v29 = v15 | (v10 << 16);
      goto LABEL_38;
    }
LABEL_48:
    v31 = ((unsigned __int8)*(_DWORD *)(a2 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4))) & 0x7F;
    v16 = g_pSortGuidHash[v31];
    if ( !v16 )
      return (PVOID)MakeSortHashNode(v5);
    while ( 1 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
      {
        v32 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v16 + 200);
        if ( !v32 )
          v32 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v16 + 208);
        if ( !v32 )
          break;
      }
      v16 = *(_QWORD *)(v16 + 192);
      ++v9;
      if ( !v16 )
        goto LABEL_29;
    }
    if ( !a3 )
    {
LABEL_29:
      if ( v16 )
        return (PVOID)v16;
      return (PVOID)MakeSortHashNode(v5);
    }
    v29 = v31 | (v9 << 16) | 0x8000;
LABEL_38:
    *a3 = (unsigned __int16 *)v29;
    goto LABEL_29;
  }
  v28 = *(_DWORD *)(a2 + 4);
  if ( ((v28 ^ *(_DWORD *)(DefaultSortVersion(a1) + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_10;
  result = (PVOID)g_pInvariantSort;
  Context[0] = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, Context);
    return Context[0];
  }
  return result;
}
