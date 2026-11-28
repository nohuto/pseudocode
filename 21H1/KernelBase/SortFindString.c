/*
 * XREFs of SortFindString @ 0x18004D030
 * Callers:
 *     FindNLSString @ 0x1800CA0B0 (FindNLSString.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FCC0 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180021350 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x180021B70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180022580 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x180025CA0 (GetInvariantSort.c)
 *     MakeSortHashNode @ 0x18003FDB8 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18003FF08 (IsMinwinVersion.c)
 *     QueryRegSortVersionDll @ 0x180040364 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x180040520 (QueryRegDefaultSortingVersion.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 *     IsDefaultVersion @ 0x1800D7798 (IsDefaultVersion.c)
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
  unsigned __int16 *v16; // r14
  int v18; // eax
  LPNLSVERSIONINFO v19; // rax
  __int64 *p_dwNLSVersion; // rax
  HANDLE v21; // rcx
  int v22; // r11d
  const wchar_t *v23; // r9
  __int16 *v24; // r8
  __int16 v25; // cx
  __int16 v26; // ax
  wchar_t v27; // r10
  __int16 v28; // dx
  __int16 v29; // cx
  __int64 v30; // rbx
  int *v31; // rax
  __int64 v32; // rax
  int v33; // ecx
  unsigned __int16 *v34; // r8
  int i; // edx
  unsigned __int16 v36; // ax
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
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v51) && QueryRegSortVersionDll((__int64)v51, 0LL, 0) )
        {
          v18 = HIDWORD(v51[0]);
        }
        else
        {
          v18 = 256;
          HIDWORD(v51[0]) = 256;
        }
        dword_18028AE8C = v18 | 0xFF;
        dword_18028AE90 = v18 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v11 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v13 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v19 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_15;
  }
  v19 = lpVersionInformation;
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_15:
  if ( v11 )
  {
    if ( (int)v11 == v11 )
    {
      v47 = v11 & 0x7FFF;
      v48 = (int)v11 >> 16;
      if ( (unsigned int)v47 < 0x80 && v48 >= 1 )
      {
        v49 = v47;
        _mm_lfence();
        if ( (v11 & 0x8000) != 0 )
          InvariantSort = g_pSortGuidHash[v49];
        else
          InvariantSort = g_pSortHash[v49];
        for ( ; InvariantSort; --v48 )
        {
          if ( v48 <= 1 )
            break;
          InvariantSort = *(_QWORD *)(InvariantSort + 8);
        }
        goto LABEL_103;
      }
    }
  }
  else
  {
    if ( v13->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v19[1].dwNLSVersion;
    v55 = *(_OWORD *)p_dwNLSVersion;
    if ( v55 != NLS_GUID_NULL )
    {
      v16 = 0LL;
      if ( v13->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion((__int64)v13) )
      {
        SetLastError_0(0x57u);
        SetLastError_0(0x57u);
        return -1;
      }
      goto LABEL_88;
    }
    if ( !v16 )
    {
      v21 = GetCurrentNlsCache()[2];
      if ( !v21 )
      {
LABEL_105:
        SetLastError_0(0x57u);
        return -1;
      }
      v16 = (unsigned __int16 *)*((_QWORD *)v21 + 3);
      goto LABEL_55;
    }
    if ( !*v16 )
    {
      if ( (unsigned int)IsDefaultVersion(v13) )
      {
        InvariantSort = (__int64)GetInvariantSort();
        goto LABEL_104;
      }
LABEL_55:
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
                goto LABEL_81;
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
LABEL_81:
          ;
        }
        v12 = cchSource;
        goto LABEL_83;
      }
LABEL_88:
      InvariantSort = g_pSortGuidHash[((unsigned __int8)v13[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v13->dwNLSVersion)) & 0x7F];
      if ( !InvariantSort )
      {
LABEL_84:
        InvariantSort = MakeSortHashNode(v16, (__int64)v13, 0LL);
LABEL_103:
        v11 = sortHandle;
        goto LABEL_104;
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
LABEL_83:
      if ( InvariantSort )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(InvariantSort + 248))(
                 InvariantSort,
                 dwFindNLSStringFlags ^ 0x8000000,
                 lpStringSource,
                 v12,
                 v54,
                 cchValue,
                 v53,
                 v52,
                 v11);
      goto LABEL_84;
    }
    if ( *v16 != 33 )
      goto LABEL_55;
    v22 = 85;
    v23 = L"!x-sys-default-locale";
    v24 = (__int16 *)v16;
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
      v29 = v27 | 0x20;
      if ( (unsigned __int16)(v27 - 65) > 0x19u )
        v29 = *v23;
      if ( v28 == 95 )
        v28 = 45;
      if ( v29 == 95 )
        v29 = 45;
      if ( v28 != v29 )
        goto LABEL_55;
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
      goto LABEL_55;
    if ( !(unsigned int)IsDefaultVersion(v13) )
    {
      v32 = gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0);
        v32 = gpSysLocHashN;
      }
      v16 = *(unsigned __int16 **)(v32 + 24);
      goto LABEL_55;
    }
    InvariantSort = g_pSystemDefaultSort;
    if ( g_pSystemDefaultSort )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(InvariantSort + 248))(
               InvariantSort,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               v12,
               v54,
               cchValue,
               v53,
               v52,
               v11);
    v30 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      v30 = gpSysLocHashN;
    }
    v31 = DefaultSortVersion();
    g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(v30 + 24), (__int64)v31, 0LL);
    InvariantSort = g_pSystemDefaultSort;
    if ( !g_pSystemDefaultSort )
    {
      InvariantSort = (__int64)GetInvariantSort();
      g_pSystemDefaultSort = InvariantSort;
    }
  }
LABEL_104:
  if ( !InvariantSort )
    goto LABEL_105;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(InvariantSort + 248))(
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
