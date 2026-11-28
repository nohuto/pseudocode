/*
 * XREFs of SortCompareString @ 0x1800428E0
 * Callers:
 *     <none>
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180018CB4 (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x18001B120 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001B224 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003E9C0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     IsDefaultVersion @ 0x180042898 (IsDefaultVersion.c)
 *     GetInvariantSort @ 0x180042E7C (GetInvariantSort.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

int __stdcall SortCompareString(
        LPCWSTR lpLocaleName,
        DWORD dwCmpFlags,
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM lParam)
{
  __int64 InvariantSort; // rbx
  LPARAM v10; // r15
  unsigned int v11; // esi
  LPNLSVERSIONINFO v12; // rdi
  const wchar_t *v15; // r14
  int RegDefaultSortingVersion; // eax
  int v18; // ecx
  LPNLSVERSIONINFO v19; // rax
  __int64 *p_dwNLSVersion; // rax
  HANDLE v21; // rcx
  __int64 v22; // rcx
  int v23; // r11d
  const wchar_t *v24; // r9
  __int16 *v25; // r8
  __int16 v26; // cx
  __int16 v27; // ax
  wchar_t v28; // r10
  __int16 v29; // dx
  __int16 v30; // cx
  int *v31; // rbx
  __int64 SystemLocaleHashNode; // rax
  __int64 v33; // rcx
  int v34; // ecx
  const wchar_t *v35; // r8
  int i; // edx
  wchar_t v37; // ax
  int v38; // ecx
  int v39; // eax
  int v40; // r10d
  __int16 *v41; // r9
  __int16 *v42; // r8
  __int16 v43; // cx
  __int16 v44; // ax
  __int16 v45; // r11
  __int16 v46; // dx
  __int16 v47; // cx
  LPARAM v48; // rax
  int v49; // ecx
  int v50; // r15d
  LPARAM v51; // rbx
  _QWORD v53[5]; // [rsp+58h] [rbp-59h] BYREF
  LPVOID v54; // [rsp+80h] [rbp-31h]
  LPCWCH v55; // [rsp+88h] [rbp-29h]
  __int128 v56; // [rsp+90h] [rbp-21h]

  InvariantSort = 0LL;
  v10 = lParam;
  v11 = cchCount1;
  v12 = lpVersionInformation;
  v55 = lpString2;
  v15 = lpLocaleName;
  v54 = lpReserved;
  v53[4] = lpVersionInformation;
  if ( lParam )
  {
    if ( lpLocaleName )
      goto LABEL_102;
    if ( lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_6;
  }
  if ( !lpVersionInformation )
  {
LABEL_6:
    if ( !g_definedDefaultSortVersion )
    {
      v53[0] = 32LL;
      memset(&v53[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v53);
        v18 = HIDWORD(v53[0]);
        if ( !RegDefaultSortingVersion )
          v18 = 256;
        HIDWORD(v53[0]) = v18;
        dword_18026AE4C = v18 | 0xFF;
        dword_18026AE50 = v18 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v19 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_13;
  }
  v19 = lpVersionInformation;
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return 0;
  }
LABEL_13:
  if ( v10 )
  {
    if ( (int)v10 == v10 )
    {
      v48 = v10 & 0x7FFF;
      v49 = (int)v10 >> 16;
      if ( (unsigned int)v48 < 0x80 && v49 >= 1 )
      {
        v50 = v10 & 0x8000;
        v51 = v48;
        _mm_lfence();
        if ( v50 )
          InvariantSort = g_pSortGuidHash[v51];
        else
          InvariantSort = g_pSortHash[v51];
        for ( ; InvariantSort; InvariantSort = v50 ? *(_QWORD *)(InvariantSort + 192) : *(_QWORD *)(InvariantSort + 8) )
        {
          if ( v49 <= 1 )
            break;
          --v49;
        }
        goto LABEL_100;
      }
    }
  }
  else
  {
    if ( v12->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v19[1].dwNLSVersion;
    v56 = *(_OWORD *)p_dwNLSVersion;
    if ( v56 != NLS_GUID_NULL )
    {
      v15 = 0LL;
      if ( v12->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion((__int64)v12) )
      {
        SetLastError_0(0x57u);
        SetLastError_0(0x57u);
        return 0;
      }
      goto LABEL_82;
    }
    if ( !v15 )
    {
      v21 = GetCurrentNlsCache()[2];
      if ( v21 )
      {
        v15 = (const wchar_t *)*((_QWORD *)v21 + 3);
        goto LABEL_49;
      }
LABEL_102:
      SetLastError_0(0x57u);
      return 0;
    }
    if ( !*v15 )
    {
      if ( (unsigned int)IsDefaultVersion((__int64)v12) )
      {
        InvariantSort = GetInvariantSort(v22);
        goto LABEL_101;
      }
LABEL_49:
      if ( v15 )
      {
        v34 = 12;
        v35 = v15;
        for ( i = 10; *v35; v34 = v39 ^ v38 )
        {
          if ( !i )
            break;
          v37 = *v35;
          v38 = 2 * v34;
          if ( *v35 == 45 || v37 == 95 )
            v39 = i;
          else
            v39 = v37 & 0xDF;
          ++v35;
          --i;
        }
        for ( InvariantSort = g_pSortHash[(((unsigned __int8)BYTE1(v12->dwNLSVersion) ^ (unsigned __int8)v34)
                                         + ((unsigned __int16)((v12->dwNLSVersion >> 8) ^ v34) >> 8)) & 0x7F];
              InvariantSort;
              InvariantSort = *(_QWORD *)(InvariantSort + 8) )
        {
          if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
          {
            v40 = 85;
            v41 = (__int16 *)(InvariantSort + 16);
            v42 = (__int16 *)v15;
            while ( 1 )
            {
              v43 = *v42;
              v44 = *v42;
              if ( !*v42 )
                break;
              v45 = *v41;
              if ( !*v41 )
                break;
              v46 = v43 | 0x20;
              if ( (unsigned __int16)(v43 - 65) > 0x19u )
                v46 = *v42;
              v47 = v45 | 0x20;
              if ( (unsigned __int16)(v45 - 65) > 0x19u )
                v47 = *v41;
              if ( v46 == 95 )
                v46 = 45;
              if ( v47 == 95 )
                v47 = 45;
              if ( v46 != v47 )
                goto LABEL_75;
              --v40;
              ++v42;
              ++v41;
              if ( v40 <= 0 )
              {
                v44 = *v42;
                break;
              }
            }
            if ( !v44 && !*v41 )
              break;
          }
LABEL_75:
          ;
        }
        v11 = cchCount1;
        goto LABEL_77;
      }
LABEL_82:
      InvariantSort = g_pSortGuidHash[((unsigned __int8)v12[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v12->dwNLSVersion)) & 0x7F];
      if ( !InvariantSort )
      {
LABEL_78:
        InvariantSort = MakeSortHashNode(v15, (__int64)v12, 0LL);
LABEL_100:
        v10 = lParam;
        goto LABEL_101;
      }
      do
      {
        if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00)
          && *(_QWORD *)&v12[1].dwNLSVersion == *(_QWORD *)(InvariantSort + 200)
          && *(_QWORD *)&v12[2].dwNLSVersionInfoSize == *(_QWORD *)(InvariantSort + 208) )
        {
          break;
        }
        InvariantSort = *(_QWORD *)(InvariantSort + 192);
      }
      while ( InvariantSort );
LABEL_77:
      if ( InvariantSort )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
                 InvariantSort,
                 dwCmpFlags ^ 0x8000000,
                 lpString1,
                 v11,
                 v55,
                 cchCount2,
                 v54,
                 v10);
      goto LABEL_78;
    }
    if ( *v15 != 33 )
      goto LABEL_49;
    v23 = 85;
    v24 = L"!x-sys-default-locale";
    v25 = (__int16 *)v15;
    while ( 1 )
    {
      v26 = *v25;
      v27 = *v25;
      if ( !*v25 )
        break;
      v28 = *v24;
      if ( !*v24 )
        break;
      v29 = v26 | 0x20;
      if ( (unsigned __int16)(v26 - 65) > 0x19u )
        v29 = *v25;
      v30 = v28 | 0x20;
      if ( (unsigned __int16)(v28 - 65) > 0x19u )
        v30 = *v24;
      if ( v29 == 95 )
        v29 = 45;
      if ( v30 == 95 )
        v30 = 45;
      if ( v29 != v30 )
        goto LABEL_49;
      --v23;
      ++v25;
      ++v24;
      if ( v23 <= 0 )
      {
        v27 = *v25;
        break;
      }
    }
    if ( v27 || *v24 )
      goto LABEL_49;
    if ( !(unsigned int)IsDefaultVersion((__int64)v12) )
    {
      v15 = *(const wchar_t **)(GetSystemLocaleHashNode() + 24);
      goto LABEL_49;
    }
    InvariantSort = g_pSystemDefaultSort;
    if ( g_pSystemDefaultSort )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
               InvariantSort,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               v11,
               v55,
               cchCount2,
               v54,
               v10);
    v31 = DefaultSortVersion();
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), (__int64)v31, 0LL);
    InvariantSort = g_pSystemDefaultSort;
    if ( !g_pSystemDefaultSort )
    {
      InvariantSort = GetInvariantSort(v33);
      g_pSystemDefaultSort = InvariantSort;
    }
  }
LABEL_101:
  if ( !InvariantSort )
    goto LABEL_102;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
           InvariantSort,
           dwCmpFlags ^ 0x8000000,
           lpString1,
           v11,
           v55,
           cchCount2,
           v54,
           v10);
}
