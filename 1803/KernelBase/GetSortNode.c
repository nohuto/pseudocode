/*
 * XREFs of GetSortNode @ 0x180011F20
 * Callers:
 *     StrCmpIW @ 0x180010520 (StrCmpIW.c)
 *     VerpQueryValue @ 0x180010E30 (VerpQueryValue.c)
 *     StrCmpNW @ 0x180011280 (StrCmpNW.c)
 *     lstrcmpW @ 0x180011340 (lstrcmpW.c)
 *     StrCmpW @ 0x180011B00 (StrCmpW.c)
 *     SortFindString @ 0x180011BC0 (SortFindString.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     SortCompareString @ 0x1800130E0 (SortCompareString.c)
 *     lstrcmpiW @ 0x180013400 (lstrcmpiW.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     SortGetToken @ 0x180068120 (SortGetToken.c)
 *     GetNLSVersionHelper @ 0x18006DBD8 (GetNLSVersionHelper.c)
 *     IsValidNLSVersion @ 0x1800BA6A0 (IsValidNLSVersion.c)
 *     SortGetHashCode @ 0x1800BA70C (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800BA7E0 (SortIsDefinedString.c)
 * Callees:
 *     GetSortNodeFromToken @ 0x180010DD0 (GetSortNodeFromToken.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180011EDC (GetInvariantSort.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     MakeSortHashNode @ 0x180018428 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180018528 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x180066394 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

PVOID __fastcall GetSortNode(unsigned __int16 *a1, __int64 *a2, __int64 *a3)
{
  __int64 *v3; // r10
  unsigned __int16 *v5; // rdi
  __int64 *v6; // rax
  __int128 v7; // xmm1
  __int64 v8; // rax
  int v9; // r11d
  int v10; // edx
  __int16 v11; // ax
  int v12; // r9d
  unsigned __int16 *v13; // r8
  __int16 v14; // dx
  unsigned int v15; // esi
  __int64 v16; // rbp
  __int64 v17; // rbx
  unsigned int v18; // esi
  int v19; // r9d
  unsigned __int16 *v20; // r10
  unsigned __int16 *v21; // r8
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // r11
  unsigned __int16 v25; // cx
  int v26; // edx
  unsigned __int16 v27; // cx
  PVOID result; // rax
  int v29; // ebx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // r11d
  const wchar_t *v34; // r10
  unsigned __int16 *v35; // r8
  unsigned __int16 v36; // r9
  unsigned __int16 v37; // ax
  wchar_t v38; // dx
  unsigned __int16 v39; // cx
  int v40; // edx
  unsigned __int16 v41; // cx
  __int64 SystemLocaleHashNode; // rax
  int v43; // [rsp+20h] [rbp-48h]
  PVOID Context; // [rsp+30h] [rbp-38h] BYREF
  __int128 v46; // [rsp+38h] [rbp-30h]

  v3 = a3;
  Context = a2;
  v5 = a1;
  if ( a3 && *a3 )
    return (PVOID)GetSortNodeFromToken(*a3);
  if ( *(_DWORD *)a2 < 0x20u )
    v6 = &NLS_GUID_NULL;
  else
    v6 = a2 + 2;
  v7 = *(_OWORD *)v6;
  v8 = *v6 - NLS_GUID_NULL;
  v46 = v7;
  if ( !v8 )
    v8 = *((_QWORD *)&v46 + 1);
  if ( v8 )
  {
    v5 = 0LL;
    if ( (unsigned int)(*((_DWORD *)a2 + 1) - 393728) > 0xFEF9FDFF )
    {
      if ( !(unsigned int)IsMinwinVersion(a2) )
      {
        SetLastError_0(0x57u);
        return 0LL;
      }
      v3 = a3;
    }
    v9 = 1;
    goto LABEL_52;
  }
  if ( !a1 )
  {
    v30 = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( v30 )
    {
      v5 = *(unsigned __int16 **)(v30 + 24);
      goto LABEL_44;
    }
    return 0LL;
  }
  if ( *a1 )
  {
    if ( *a1 != 33 )
      goto LABEL_10;
    v33 = 85;
    v34 = L"!x-sys-default-locale";
    v35 = a1;
    while ( 1 )
    {
      v36 = *v35;
      v37 = *v35;
      if ( !*v35 )
        break;
      v38 = *v34;
      if ( !*v34 )
        break;
      v39 = v38 | 0x20;
      if ( (unsigned __int16)(v38 - 65) > 0x19u )
        v39 = *v34;
      v40 = v39;
      v41 = v36 | 0x20;
      if ( (unsigned __int16)(v36 - 65) > 0x19u )
        v41 = *v35;
      if ( v41 != v40 )
        goto LABEL_44;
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
          DefaultSortVersion();
          SystemLocaleHashNode = GetSystemLocaleHashNode();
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
      v5 = *(unsigned __int16 **)(GetSystemLocaleHashNode() + 24);
    }
LABEL_44:
    v3 = a3;
LABEL_10:
    v9 = 1;
    v10 = 1;
    v43 = 1;
    if ( v5 )
    {
      v11 = 12;
      v12 = 10;
      v13 = v5;
      if ( *v5 )
      {
        do
        {
          if ( !v12 )
            break;
          v14 = *v13++ & 0xDF;
          --v12;
          v11 = (2 * v11) ^ v14;
        }
        while ( *v13 );
        v10 = 1;
      }
      v15 = *((_DWORD *)a2 + 1);
      v16 = ((BYTE1(v15) ^ (unsigned __int8)v11) + ((unsigned __int16)((v15 >> 8) ^ v11) >> 8)) & 0x7F;
      v17 = g_pSortHash[v16];
      if ( v17 )
      {
        v18 = v15 & 0xFFFFFF00;
        while ( v18 != (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
        {
LABEL_77:
          v17 = *(_QWORD *)(v17 + 8);
          v43 = ++v10;
          if ( !v17 )
            goto LABEL_32;
        }
        v19 = 85;
        v20 = (unsigned __int16 *)(v17 + 16);
        v21 = v5;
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
          v26 = v25;
          v27 = v24 | 0x20;
          if ( (unsigned __int16)(v24 - 65) > 0x19u )
            v27 = *v20;
          if ( v26 != v27 )
            goto LABEL_76;
          --v19;
          ++v21;
          ++v20;
          if ( v19 <= 0 )
          {
            v23 = *v21;
            break;
          }
        }
        if ( v23 || *v20 )
        {
LABEL_76:
          v10 = v43;
          goto LABEL_77;
        }
        if ( a3 )
          *a3 = v16 | (v43 << 16);
      }
      goto LABEL_32;
    }
LABEL_52:
    v31 = ((unsigned __int8)*((_DWORD *)a2 + 4) ^ (unsigned __int8)BYTE1(*((_DWORD *)a2 + 1))) & 0x7F;
    v17 = g_pSortGuidHash[v31];
    if ( !v17 )
      return (PVOID)MakeSortHashNode(v5);
    while ( 1 )
    {
      if ( (*((_DWORD *)a2 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
      {
        v32 = a2[2] - *(_QWORD *)(v17 + 200);
        if ( !v32 )
          v32 = a2[3] - *(_QWORD *)(v17 + 208);
        if ( !v32 )
          break;
      }
      v17 = *(_QWORD *)(v17 + 192);
      ++v9;
      if ( !v17 )
        goto LABEL_32;
    }
    if ( v3 )
      *v3 = v31 | (v9 << 16) | 0x8000;
LABEL_32:
    if ( v17 )
      return (PVOID)v17;
    return (PVOID)MakeSortHashNode(v5);
  }
  v29 = *((_DWORD *)a2 + 1);
  if ( ((v29 ^ *(_DWORD *)(DefaultSortVersion() + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_44;
  result = (PVOID)g_pInvariantSort;
  Context = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
    return Context;
  }
  return result;
}
