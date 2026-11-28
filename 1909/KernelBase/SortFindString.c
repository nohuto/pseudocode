/*
 * XREFs of SortFindString @ 0x1800521F0
 * Callers:
 *     FindNLSString @ 0x1800C2560 (FindNLSString.c)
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

int __stdcall SortFindString(
        LPCWSTR lpLocaleName,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  __int64 InvariantSort; // rbx
  LPARAM v11; // r15
  unsigned int v12; // esi
  LPNLSVERSIONINFO v13; // rdi
  const wchar_t *v16; // r14
  int RegDefaultSortingVersion; // eax
  int v19; // edx
  LPNLSVERSIONINFO v20; // rax
  __int64 *p_dwNLSVersion; // rax
  HANDLE v22; // rcx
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
  int v33; // ecx
  const wchar_t *v34; // r8
  int i; // edx
  wchar_t v36; // ax
  int v37; // ecx
  int v38; // eax
  int v39; // r11d
  __int16 *v40; // r9
  __int16 *v41; // r8
  __int16 v42; // cx
  __int16 v43; // ax
  __int16 v44; // r10
  __int16 v45; // dx
  __int16 v46; // cx
  LPARAM v47; // rax
  int v48; // ecx
  int v49; // r15d
  LPARAM v50; // rbx
  _QWORD v52[5]; // [rsp+58h] [rbp-59h] BYREF
  LPVOID v53; // [rsp+80h] [rbp-31h]
  LPINT v54; // [rsp+88h] [rbp-29h]
  LPCWSTR v55; // [rsp+90h] [rbp-21h]
  __int128 v56; // [rsp+98h] [rbp-19h]

  InvariantSort = 0LL;
  v11 = sortHandle;
  v12 = cchSource;
  v13 = lpVersionInformation;
  v55 = lpStringValue;
  v16 = lpLocaleName;
  v54 = pcchFound;
  v53 = lpReserved;
  v52[4] = lpVersionInformation;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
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
      v52[0] = 32LL;
      memset(&v52[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v52);
        v19 = HIDWORD(v52[0]);
        if ( !RegDefaultSortingVersion )
          v19 = 256;
        HIDWORD(v52[0]) = v19;
        dword_18026AE4C = v19 | 0xFF;
        dword_18026AE50 = v19 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v11 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v13 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v20 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_13;
  }
  v20 = lpVersionInformation;
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_13:
  if ( v11 )
  {
    if ( (int)v11 == v11 )
    {
      v47 = v11 & 0x7FFF;
      v48 = (int)v11 >> 16;
      if ( (unsigned int)v47 < 0x80 && v48 >= 1 )
      {
        v49 = v11 & 0x8000;
        v50 = v47;
        _mm_lfence();
        if ( v49 )
          InvariantSort = g_pSortGuidHash[v50];
        else
          InvariantSort = g_pSortHash[v50];
        for ( ; InvariantSort; InvariantSort = v49 ? *(_QWORD *)(InvariantSort + 192) : *(_QWORD *)(InvariantSort + 8) )
        {
          if ( v48 <= 1 )
            break;
          --v48;
        }
        goto LABEL_100;
      }
    }
  }
  else
  {
    if ( v13->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v20[1].dwNLSVersion;
    v56 = *(_OWORD *)p_dwNLSVersion;
    if ( v56 != NLS_GUID_NULL )
    {
      v16 = 0LL;
      if ( v13->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion((__int64)v13) )
      {
        SetLastError_0(0x57u);
        SetLastError_0(0x57u);
        return -1;
      }
      goto LABEL_82;
    }
    if ( !v16 )
    {
      v22 = GetCurrentNlsCache()[2];
      if ( !v22 )
      {
LABEL_102:
        SetLastError_0(0x57u);
        return -1;
      }
      v16 = (const wchar_t *)*((_QWORD *)v22 + 3);
      goto LABEL_49;
    }
    if ( !*v16 )
    {
      if ( (unsigned int)IsDefaultVersion((__int64)v13) )
      {
        InvariantSort = (__int64)GetInvariantSort();
        goto LABEL_101;
      }
LABEL_49:
      if ( v16 )
      {
        v33 = 12;
        v34 = v16;
        for ( i = 10; *v34; v33 = v38 ^ v37 )
        {
          if ( !i )
            break;
          v36 = *v34;
          v37 = 2 * v33;
          if ( *v34 == 45 || v36 == 95 )
            v38 = i;
          else
            v38 = v36 & 0xDF;
          ++v34;
          --i;
        }
        for ( InvariantSort = g_pSortHash[(((unsigned __int8)BYTE1(v13->dwNLSVersion) ^ (unsigned __int8)v33)
                                         + ((unsigned __int16)((v13->dwNLSVersion >> 8) ^ v33) >> 8)) & 0x7F];
              InvariantSort;
              InvariantSort = *(_QWORD *)(InvariantSort + 8) )
        {
          if ( (v13->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
          {
            v39 = 85;
            v40 = (__int16 *)(InvariantSort + 16);
            v41 = (__int16 *)v16;
            while ( 1 )
            {
              v42 = *v41;
              v43 = *v41;
              if ( !*v41 )
                break;
              v44 = *v40;
              if ( !*v40 )
                break;
              v45 = v42 | 0x20;
              if ( (unsigned __int16)(v42 - 65) > 0x19u )
                v45 = *v41;
              v46 = v44 | 0x20;
              if ( (unsigned __int16)(v44 - 65) > 0x19u )
                v46 = *v40;
              if ( v45 == 95 )
                v45 = 45;
              if ( v46 == 95 )
                v46 = 45;
              if ( v45 != v46 )
                goto LABEL_75;
              --v39;
              ++v41;
              ++v40;
              if ( v39 <= 0 )
              {
                v43 = *v41;
                break;
              }
            }
            if ( !v43 && !*v40 )
              break;
          }
LABEL_75:
          ;
        }
        v12 = cchSource;
        goto LABEL_77;
      }
LABEL_82:
      InvariantSort = g_pSortGuidHash[((unsigned __int8)v13[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v13->dwNLSVersion)) & 0x7F];
      if ( !InvariantSort )
      {
LABEL_78:
        InvariantSort = MakeSortHashNode(v16, (__int64)v13, 0LL);
LABEL_100:
        v11 = sortHandle;
        goto LABEL_101;
      }
      do
      {
        if ( (v13->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00)
          && *(_QWORD *)&v13[1].dwNLSVersion == *(_QWORD *)(InvariantSort + 200)
          && *(_QWORD *)&v13[2].dwNLSVersionInfoSize == *(_QWORD *)(InvariantSort + 208) )
        {
          break;
        }
        InvariantSort = *(_QWORD *)(InvariantSort + 192);
      }
      while ( InvariantSort );
LABEL_77:
      if ( InvariantSort )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(InvariantSort + 248))(
                 InvariantSort,
                 dwFindNLSStringFlags ^ 0x8000000,
                 lpStringSource,
                 v12,
                 v55,
                 cchValue,
                 v54,
                 v53,
                 v11);
      goto LABEL_78;
    }
    if ( *v16 != 33 )
      goto LABEL_49;
    v23 = 85;
    v24 = L"!x-sys-default-locale";
    v25 = (__int16 *)v16;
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
    if ( !(unsigned int)IsDefaultVersion((__int64)v13) )
    {
      v16 = *(const wchar_t **)(GetSystemLocaleHashNode() + 24);
      goto LABEL_49;
    }
    InvariantSort = g_pSystemDefaultSort;
    if ( g_pSystemDefaultSort )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(InvariantSort + 248))(
               InvariantSort,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               v12,
               v55,
               cchValue,
               v54,
               v53,
               v11);
    v31 = DefaultSortVersion();
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), (__int64)v31, 0LL);
    InvariantSort = g_pSystemDefaultSort;
    if ( !g_pSystemDefaultSort )
    {
      InvariantSort = (__int64)GetInvariantSort();
      g_pSystemDefaultSort = InvariantSort;
    }
  }
LABEL_101:
  if ( !InvariantSort )
    goto LABEL_102;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(InvariantSort + 248))(
           InvariantSort,
           dwFindNLSStringFlags ^ 0x8000000,
           lpStringSource,
           v12,
           v55,
           cchValue,
           v54,
           v53,
           v11);
}
