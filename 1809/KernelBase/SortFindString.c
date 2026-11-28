/*
 * XREFs of SortFindString @ 0x180059530
 * Callers:
 *     FindNLSString @ 0x1800C40E0 (FindNLSString.c)
 * Callees:
 *     IsDefaultVersion @ 0x1800305E8 (IsDefaultVersion.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetInvariantSort @ 0x1800339EC (GetInvariantSort.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     QueryRegDefaultSortingVersion @ 0x180067D34 (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180069854 (IsMinwinVersion.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  char *InvariantSort; // rbx
  LPARAM v11; // r14
  unsigned int v12; // r15d
  LPNLSVERSIONINFO v13; // rdi
  unsigned __int16 *v16; // rsi
  int RegDefaultSortingVersion; // eax
  int v19; // edx
  __int64 *p_dwNLSVersion; // rax
  HANDLE v21; // rcx
  int v22; // r10d
  const wchar_t *v23; // r9
  unsigned __int16 *v24; // r8
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // ax
  wchar_t v27; // r11
  unsigned __int16 v28; // cx
  int v29; // edx
  unsigned __int16 v30; // cx
  int *v31; // rbx
  __int64 SystemLocaleHashNode; // rax
  __int16 v33; // dx
  unsigned __int16 *v34; // r8
  int i; // r9d
  __int16 v36; // cx
  int v37; // r11d
  unsigned __int16 *v38; // r10
  unsigned __int16 *v39; // r9
  unsigned __int16 v40; // r8
  unsigned __int16 v41; // ax
  unsigned __int16 v42; // dx
  unsigned __int16 v43; // cx
  int v44; // edx
  unsigned __int16 v45; // cx
  LPARAM v46; // rax
  int v47; // ecx
  int v48; // r14d
  LPARAM v49; // rbx
  _QWORD v51[5]; // [rsp+58h] [rbp-59h] BYREF
  LPVOID v52; // [rsp+80h] [rbp-31h]
  LPINT v53; // [rsp+88h] [rbp-29h]
  LPCWSTR v54; // [rsp+90h] [rbp-21h]
  __int128 v55; // [rsp+98h] [rbp-19h]

  InvariantSort = 0LL;
  v11 = sortHandle;
  v12 = cchSource;
  v13 = lpVersionInformation;
  v54 = lpStringValue;
  v16 = (unsigned __int16 *)lpLocaleName;
  v53 = pcchFound;
  v52 = lpReserved;
  v51[4] = lpVersionInformation;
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
      v51[0] = 32LL;
      memset(&v51[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v51);
        v19 = HIDWORD(v51[0]);
        if ( !RegDefaultSortingVersion )
          v19 = 256;
        HIDWORD(v51[0]) = v19;
        dword_1802660D4 = v19 | 0xFF;
        dword_1802660D8 = v19 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v11 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v13 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_13;
  }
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
      v46 = v11 & 0x7FFF;
      v47 = (int)v11 >> 16;
      if ( (unsigned int)v46 < 0x80 && v47 >= 1 )
      {
        v48 = v11 & 0x8000;
        v49 = v46;
        _mm_lfence();
        if ( v48 )
          InvariantSort = (char *)g_pSortGuidHash[v49];
        else
          InvariantSort = (char *)g_pSortHash[v49];
        for ( ;
              InvariantSort;
              InvariantSort = (char *)(v48 ? *((_QWORD *)InvariantSort + 24) : *((_QWORD *)InvariantSort + 1)) )
        {
          if ( v47 <= 1 )
            break;
          --v47;
        }
        goto LABEL_87;
      }
    }
  }
  else
  {
    p_dwNLSVersion = (__int64 *)&v13[1].dwNLSVersion;
    if ( v13->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    v55 = *(_OWORD *)p_dwNLSVersion;
    if ( v55 != NLS_GUID_NULL )
    {
      v16 = 0LL;
      if ( v13->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v13) )
      {
        SetLastError_0(0x57u);
        SetLastError_0(0x57u);
        return -1;
      }
      goto LABEL_69;
    }
    if ( !v16 )
    {
      v21 = GetCurrentNlsCache((__int64)lpLocaleName, *(__int64 *)&dwFindNLSStringFlags, (__int64)lpStringSource)[2];
      if ( !v21 )
      {
LABEL_89:
        SetLastError_0(0x57u);
        return -1;
      }
      v16 = (unsigned __int16 *)*((_QWORD *)v21 + 3);
      goto LABEL_44;
    }
    if ( !*v16 )
    {
      if ( (unsigned int)IsDefaultVersion((__int64)v13) )
      {
        InvariantSort = (char *)GetInvariantSort();
        goto LABEL_88;
      }
LABEL_44:
      if ( v16 )
      {
        v33 = 12;
        v34 = v16;
        for ( i = 10; *v34; v33 = (2 * v33) ^ v36 )
        {
          if ( !i )
            break;
          v36 = *v34++ & 0xDF;
          --i;
        }
        for ( InvariantSort = (char *)g_pSortHash[(((unsigned __int8)BYTE1(v13->dwNLSVersion) ^ (unsigned __int8)v33)
                                                 + ((unsigned __int16)((v13->dwNLSVersion >> 8) ^ v33) >> 8)) & 0x7F];
              InvariantSort;
              InvariantSort = (char *)*((_QWORD *)InvariantSort + 1) )
        {
          if ( (v13->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)InvariantSort + 54) & 0xFFFFFF00) )
          {
            v37 = 85;
            v38 = (unsigned __int16 *)(InvariantSort + 16);
            v39 = v16;
            while ( 1 )
            {
              v40 = *v39;
              v41 = *v39;
              if ( !*v39 )
                break;
              v42 = *v38;
              if ( !*v38 )
                break;
              v43 = v42 | 0x20;
              if ( (unsigned __int16)(v42 - 65) > 0x19u )
                v43 = *v38;
              v44 = v43;
              v45 = v40 | 0x20;
              if ( (unsigned __int16)(v40 - 65) > 0x19u )
                v45 = *v39;
              if ( v45 != v44 )
                goto LABEL_62;
              --v37;
              ++v39;
              ++v38;
              if ( v37 <= 0 )
              {
                v41 = *v39;
                break;
              }
            }
            if ( !v41 && !*v38 )
              break;
          }
LABEL_62:
          ;
        }
        v12 = cchSource;
        goto LABEL_64;
      }
LABEL_69:
      InvariantSort = (char *)g_pSortGuidHash[((unsigned __int8)v13[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v13->dwNLSVersion)) & 0x7F];
      if ( !InvariantSort )
      {
LABEL_65:
        InvariantSort = (char *)MakeSortHashNode(v16);
LABEL_87:
        v11 = sortHandle;
        goto LABEL_88;
      }
      do
      {
        if ( (v13->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)InvariantSort + 54) & 0xFFFFFF00)
          && *(_QWORD *)&v13[1].dwNLSVersion == *((_QWORD *)InvariantSort + 25)
          && *(_QWORD *)&v13[2].dwNLSVersionInfoSize == *((_QWORD *)InvariantSort + 26) )
        {
          break;
        }
        InvariantSort = (char *)*((_QWORD *)InvariantSort + 24);
      }
      while ( InvariantSort );
LABEL_64:
      if ( InvariantSort )
        return (*((__int64 (__fastcall **)(char *, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))InvariantSort
                + 31))(
                 InvariantSort,
                 dwFindNLSStringFlags ^ 0x8000000,
                 lpStringSource,
                 v12,
                 v54,
                 cchValue,
                 v53,
                 v52,
                 v11);
      goto LABEL_65;
    }
    if ( *v16 != 33 )
      goto LABEL_44;
    v22 = 85;
    v23 = L"!x-sys-default-locale";
    v24 = v16;
    while ( 1 )
    {
      v25 = *v24;
      v26 = *v24;
      if ( !*v24 )
        break;
      v27 = *v23;
      if ( !*v23 )
        break;
      v28 = v25 | 0x20;
      if ( (unsigned __int16)(v25 - 65) > 0x19u )
        v28 = *v24;
      v29 = v28;
      v30 = v27 | 0x20;
      if ( (unsigned __int16)(v27 - 65) > 0x19u )
        v30 = *v23;
      if ( v29 != v30 )
        goto LABEL_44;
      --v22;
      ++v24;
      ++v23;
      if ( v22 <= 0 )
      {
        v26 = *v24;
        break;
      }
    }
    if ( v26 || *v23 )
      goto LABEL_44;
    if ( !(unsigned int)IsDefaultVersion((__int64)v13) )
    {
      v16 = *(unsigned __int16 **)(GetSystemLocaleHashNode() + 24);
      goto LABEL_44;
    }
    InvariantSort = (char *)g_pSystemDefaultSort;
    if ( g_pSystemDefaultSort )
      return (*((__int64 (__fastcall **)(char *, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))InvariantSort
              + 31))(
               InvariantSort,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               v12,
               v54,
               cchValue,
               v53,
               v52,
               v11);
    v31 = DefaultSortVersion();
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), (__int64)v31, 0LL);
    InvariantSort = (char *)g_pSystemDefaultSort;
    if ( !g_pSystemDefaultSort )
    {
      InvariantSort = (char *)GetInvariantSort();
      g_pSystemDefaultSort = (__int64)InvariantSort;
    }
  }
LABEL_88:
  if ( !InvariantSort )
    goto LABEL_89;
  return (*((__int64 (__fastcall **)(char *, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))InvariantSort
          + 31))(
           InvariantSort,
           dwFindNLSStringFlags ^ 0x8000000,
           lpStringSource,
           v12,
           v54,
           cchValue,
           v53,
           v52,
           v11);
}
