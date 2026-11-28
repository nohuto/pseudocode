/*
 * XREFs of SortCompareString @ 0x180030630
 * Callers:
 *     <none>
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
  LPARAM v10; // r14
  unsigned int v11; // r15d
  LPNLSVERSIONINFO v12; // rdi
  unsigned __int16 *v15; // rsi
  int RegDefaultSortingVersion; // eax
  int v18; // ecx
  __int64 *p_dwNLSVersion; // rax
  __int64 v20; // rcx
  int v21; // r10d
  const wchar_t *v22; // r9
  unsigned __int16 *v23; // r8
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // ax
  wchar_t v26; // r11
  unsigned __int16 v27; // cx
  int v28; // edx
  unsigned __int16 v29; // cx
  __int64 SystemLocaleHashNode; // rax
  __int16 v31; // dx
  unsigned __int16 *v32; // r8
  int i; // r9d
  __int16 v34; // cx
  int v35; // r11d
  unsigned __int16 *v36; // r10
  unsigned __int16 *v37; // r9
  unsigned __int16 v38; // r8
  unsigned __int16 v39; // ax
  unsigned __int16 v40; // dx
  unsigned __int16 v41; // cx
  int v42; // edx
  unsigned __int16 v43; // cx
  LPARAM v44; // rax
  int v45; // ecx
  int v46; // r14d
  LPARAM v47; // rbx
  _QWORD v49[5]; // [rsp+58h] [rbp-59h] BYREF
  LPVOID v50; // [rsp+80h] [rbp-31h]
  LPCWCH v51; // [rsp+88h] [rbp-29h]
  __int128 v52; // [rsp+90h] [rbp-21h]

  InvariantSort = 0LL;
  v10 = lParam;
  v11 = cchCount1;
  v12 = lpVersionInformation;
  v51 = lpString2;
  v15 = (unsigned __int16 *)lpLocaleName;
  v50 = lpReserved;
  v49[4] = lpVersionInformation;
  if ( lParam )
  {
    if ( lpLocaleName )
      goto LABEL_89;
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
      v49[0] = 32LL;
      memset(&v49[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v49);
        v18 = HIDWORD(v49[0]);
        if ( !RegDefaultSortingVersion )
          v18 = 256;
        HIDWORD(v49[0]) = v18;
        dword_1802660D4 = v18 | 0xFF;
        dword_1802660D8 = v18 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_13;
  }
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
      v44 = v10 & 0x7FFF;
      v45 = (int)v10 >> 16;
      if ( (unsigned int)v44 < 0x80 && v45 >= 1 )
      {
        v46 = v10 & 0x8000;
        v47 = v44;
        _mm_lfence();
        if ( v46 )
          InvariantSort = g_pSortGuidHash[v47];
        else
          InvariantSort = g_pSortHash[v47];
        for ( ; InvariantSort; InvariantSort = v46 ? *(_QWORD *)(InvariantSort + 192) : *(_QWORD *)(InvariantSort + 8) )
        {
          if ( v45 <= 1 )
            break;
          --v45;
        }
        goto LABEL_87;
      }
    }
  }
  else
  {
    p_dwNLSVersion = (__int64 *)&v12[1].dwNLSVersion;
    if ( v12->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    v52 = *(_OWORD *)p_dwNLSVersion;
    if ( v52 != NLS_GUID_NULL )
    {
      v15 = 0LL;
      if ( v12->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v12) )
      {
        SetLastError_0(0x57u);
        SetLastError_0(0x57u);
        return 0;
      }
      goto LABEL_69;
    }
    if ( !v15 )
    {
      v20 = *(_QWORD *)(GetCurrentNlsCache() + 16);
      if ( v20 )
      {
        v15 = *(unsigned __int16 **)(v20 + 24);
        goto LABEL_44;
      }
LABEL_89:
      SetLastError_0(0x57u);
      return 0;
    }
    if ( !*v15 )
    {
      if ( (unsigned int)IsDefaultVersion((__int64)v12) )
      {
        InvariantSort = GetInvariantSort();
        goto LABEL_88;
      }
LABEL_44:
      if ( v15 )
      {
        v31 = 12;
        v32 = v15;
        for ( i = 10; *v32; v31 = (2 * v31) ^ v34 )
        {
          if ( !i )
            break;
          v34 = *v32++ & 0xDF;
          --i;
        }
        for ( InvariantSort = g_pSortHash[(((unsigned __int8)BYTE1(v12->dwNLSVersion) ^ (unsigned __int8)v31)
                                         + ((unsigned __int16)((v12->dwNLSVersion >> 8) ^ v31) >> 8)) & 0x7F];
              InvariantSort;
              InvariantSort = *(_QWORD *)(InvariantSort + 8) )
        {
          if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
          {
            v35 = 85;
            v36 = (unsigned __int16 *)(InvariantSort + 16);
            v37 = v15;
            while ( 1 )
            {
              v38 = *v37;
              v39 = *v37;
              if ( !*v37 )
                break;
              v40 = *v36;
              if ( !*v36 )
                break;
              v41 = v40 | 0x20;
              if ( (unsigned __int16)(v40 - 65) > 0x19u )
                v41 = *v36;
              v42 = v41;
              v43 = v38 | 0x20;
              if ( (unsigned __int16)(v38 - 65) > 0x19u )
                v43 = *v37;
              if ( v43 != v42 )
                goto LABEL_62;
              --v35;
              ++v37;
              ++v36;
              if ( v35 <= 0 )
              {
                v39 = *v37;
                break;
              }
            }
            if ( !v39 && !*v36 )
              break;
          }
LABEL_62:
          ;
        }
        v11 = cchCount1;
        goto LABEL_64;
      }
LABEL_69:
      InvariantSort = g_pSortGuidHash[((unsigned __int8)v12[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v12->dwNLSVersion)) & 0x7F];
      if ( !InvariantSort )
      {
LABEL_65:
        InvariantSort = MakeSortHashNode(v15);
LABEL_87:
        v10 = lParam;
        goto LABEL_88;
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
LABEL_64:
      if ( InvariantSort )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
                 InvariantSort,
                 dwCmpFlags ^ 0x8000000,
                 lpString1,
                 v11,
                 v51,
                 cchCount2,
                 v50,
                 v10);
      goto LABEL_65;
    }
    if ( *v15 != 33 )
      goto LABEL_44;
    v21 = 85;
    v22 = L"!x-sys-default-locale";
    v23 = v15;
    while ( 1 )
    {
      v24 = *v23;
      v25 = *v23;
      if ( !*v23 )
        break;
      v26 = *v22;
      if ( !*v22 )
        break;
      v27 = v24 | 0x20;
      if ( (unsigned __int16)(v24 - 65) > 0x19u )
        v27 = *v23;
      v28 = v27;
      v29 = v26 | 0x20;
      if ( (unsigned __int16)(v26 - 65) > 0x19u )
        v29 = *v22;
      if ( v28 != v29 )
        goto LABEL_44;
      --v21;
      ++v23;
      ++v22;
      if ( v21 <= 0 )
      {
        v25 = *v23;
        break;
      }
    }
    if ( v25 || *v22 )
      goto LABEL_44;
    if ( !(unsigned int)IsDefaultVersion((__int64)v12) )
    {
      v15 = *(unsigned __int16 **)(GetSystemLocaleHashNode() + 24);
      goto LABEL_44;
    }
    InvariantSort = g_pSystemDefaultSort;
    if ( g_pSystemDefaultSort )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
               InvariantSort,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               v11,
               v51,
               cchCount2,
               v50,
               v10);
    DefaultSortVersion();
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24));
    InvariantSort = g_pSystemDefaultSort;
    if ( !g_pSystemDefaultSort )
    {
      InvariantSort = GetInvariantSort();
      g_pSystemDefaultSort = InvariantSort;
    }
  }
LABEL_88:
  if ( !InvariantSort )
    goto LABEL_89;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
           InvariantSort,
           dwCmpFlags ^ 0x8000000,
           lpString1,
           v11,
           v51,
           cchCount2,
           v50,
           v10);
}
