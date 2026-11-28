/*
 * XREFs of SortCompareString @ 0x18003C860
 * Callers:
 *     <none>
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180018CC4 (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001B234 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18003E914 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     IsDefaultVersion @ 0x18006D63C (IsDefaultVersion.c)
 *     GetInvariantSort @ 0x18007192C (GetInvariantSort.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  LPARAM v9; // r15
  LPCWCH v11; // r8
  __int64 InvariantSort; // rbx
  LPNLSVERSIONINFO v13; // r14
  LPVOID v15; // r10
  LPCWSTR v16; // rsi
  LPNLSVERSIONINFO v17; // rax
  __int64 *p_dwNLSVersion; // rax
  __int128 v19; // xmm0
  __int64 v20; // rax
  int v21; // edx
  _WORD *v22; // rcx
  int i; // r8d
  __int16 v24; // ax
  int v25; // edx
  int v26; // eax
  int v27; // r11d
  __int16 *v28; // r10
  __int16 *v29; // r9
  __int16 v30; // ax
  __int16 v31; // cx
  __int16 v32; // r8
  __int16 v33; // dx
  __int16 v34; // cx
  LPARAM v36; // rax
  int v37; // ecx
  LPARAM v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  int RegDefaultSortingVersion; // eax
  int v43; // ecx
  int v44; // r10d
  const wchar_t *v45; // r8
  __int16 *v46; // rdx
  __int16 v47; // cx
  __int16 v48; // ax
  wchar_t v49; // r11
  __int16 v50; // r9
  __int16 v51; // cx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  unsigned int v59; // [rsp+50h] [rbp-61h]
  _QWORD v60[5]; // [rsp+68h] [rbp-49h] BYREF
  __int128 v61; // [rsp+90h] [rbp-21h]

  v9 = lParam;
  v11 = lpString2;
  InvariantSort = 0LL;
  v13 = lpVersionInformation;
  v15 = lpReserved;
  v16 = lpLocaleName;
  v59 = cchCount1;
  v60[4] = lpVersionInformation;
  if ( lParam )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_74;
    goto LABEL_3;
  }
  if ( !lpVersionInformation )
  {
LABEL_3:
    if ( !g_definedDefaultSortVersion )
    {
      v60[0] = 32LL;
      memset(&v60[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v60);
        v43 = HIDWORD(v60[0]);
        if ( !RegDefaultSortingVersion )
          v43 = 256;
        HIDWORD(v60[0]) = v43;
        dword_18026AE4C = v43 | 0xFF;
        dword_18026AE50 = v43 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v9 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      *(_QWORD *)&cchCount1 = v59;
      v11 = lpString2;
      v15 = lpReserved;
    }
    v13 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v17 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_5;
  }
  lpLocaleName = (LPCWSTR)lpVersionInformation->dwNLSVersionInfoSize;
  v17 = lpVersionInformation;
  if ( (_DWORD)lpLocaleName != 12 && (_DWORD)lpLocaleName != 32 )
  {
    SetLastError_0(0x7Au);
    return 0;
  }
LABEL_5:
  if ( v9 )
  {
    if ( (int)v9 == v9 )
    {
      v36 = v9 & 0x7FFF;
      v37 = (int)v9 >> 16;
      if ( (unsigned int)v36 < 0x80 && v37 >= 1 )
      {
        v38 = v36;
        _mm_lfence();
        if ( (v9 & 0x8000) != 0 )
          InvariantSort = g_pSortGuidHash[v38];
        else
          InvariantSort = g_pSortHash[v38];
        for ( ; InvariantSort; --v37 )
        {
          if ( v37 <= 1 )
            break;
          InvariantSort = *(_QWORD *)(InvariantSort + 8);
        }
        v9 = lParam;
      }
    }
LABEL_42:
    if ( InvariantSort )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
               InvariantSort,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               *(_QWORD *)&cchCount1,
               v11,
               cchCount2,
               v15,
               v9);
    goto LABEL_74;
  }
  if ( v13->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v17[1].dwNLSVersion;
  v19 = *(_OWORD *)p_dwNLSVersion;
  v20 = *p_dwNLSVersion - NLS_GUID_NULL;
  v61 = v19;
  if ( !v20 )
    v20 = *((_QWORD *)&v61 + 1);
  if ( v20 )
  {
    v16 = 0LL;
    if ( v13->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion((__int64)v13) )
      goto LABEL_97;
    SetLastError_0(0x57u);
  }
  else
  {
    if ( v16 )
    {
      if ( *v16 )
      {
        if ( *v16 == 33 )
        {
          v44 = 85;
          v45 = L"!x-sys-default-locale";
          v46 = (__int16 *)v16;
          while ( 1 )
          {
            v47 = *v46;
            v48 = *v46;
            if ( !*v46 )
              break;
            v49 = *v45;
            if ( !*v45 )
              break;
            v50 = v47 | 0x20;
            if ( (unsigned __int16)(v47 - 65) > 0x19u )
              v50 = *v46;
            v51 = v49 | 0x20;
            if ( (unsigned __int16)(v49 - 65) > 0x19u )
              v51 = *v45;
            if ( v50 == 95 )
              v50 = 45;
            if ( v51 == 95 )
              v51 = 45;
            if ( v50 != v51 )
              goto LABEL_14;
            --v44;
            ++v46;
            ++v45;
            if ( v44 <= 0 )
            {
              v48 = *v46;
              break;
            }
          }
          if ( !v48 && !*v45 )
          {
            if ( (unsigned int)IsDefaultVersion(v13) )
            {
              InvariantSort = g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                v54 = DefaultSortVersion(v53, v52);
                SystemLocaleHashNode = GetSystemLocaleHashNode(v55);
                g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v54, 0LL);
                InvariantSort = g_pSystemDefaultSort;
                if ( !g_pSystemDefaultSort )
                {
                  InvariantSort = GetInvariantSort(v57);
                  g_pSystemDefaultSort = InvariantSort;
                }
              }
              *(_QWORD *)&cchCount1 = v59;
              v11 = lpString2;
              v15 = lpReserved;
              goto LABEL_42;
            }
            v16 = *(LPCWSTR *)(GetSystemLocaleHashNode(v53) + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v13) )
      {
        v41 = GetInvariantSort(v40);
        *(_QWORD *)&cchCount1 = v59;
        InvariantSort = v41;
        v11 = lpString2;
        v15 = lpReserved;
        goto LABEL_42;
      }
LABEL_14:
      if ( v16 )
      {
        v21 = 12;
        v22 = v16;
        for ( i = 10; *v22; v21 = v26 ^ v25 )
        {
          if ( !i )
            break;
          v24 = *v22;
          v25 = 2 * v21;
          if ( *v22 == 45 || v24 == 95 )
            v26 = i;
          else
            v26 = v24 & 0xDF;
          ++v22;
          --i;
        }
        InvariantSort = g_pSortHash[(((unsigned __int8)BYTE1(v13->dwNLSVersion) ^ (unsigned __int8)v21)
                                   + ((unsigned __int16)((v13->dwNLSVersion >> 8) ^ v21) >> 8)) & 0x7F];
        if ( !InvariantSort )
          goto LABEL_61;
        while ( 1 )
        {
          if ( (v13->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
          {
            v27 = 85;
            v28 = (__int16 *)(InvariantSort + 16);
            v29 = (__int16 *)v16;
            while ( 1 )
            {
              v30 = *v29;
              v31 = *v29;
              if ( !*v29 )
                break;
              v32 = *v28;
              if ( !*v28 )
                break;
              v33 = v30 | 0x20;
              if ( (unsigned __int16)(v30 - 65) > 0x19u )
                v33 = *v29;
              v34 = v32 | 0x20;
              if ( (unsigned __int16)(v32 - 65) > 0x19u )
                v34 = *v28;
              if ( v33 == 95 )
                v33 = 45;
              if ( v34 == 95 )
                v34 = 45;
              if ( v33 != v34 )
                goto LABEL_44;
              --v27;
              ++v29;
              ++v28;
              if ( v27 <= 0 )
              {
                v31 = *v29;
                break;
              }
            }
            if ( !v31 && !*v28 )
              goto LABEL_40;
          }
LABEL_44:
          InvariantSort = *(_QWORD *)(InvariantSort + 8);
          if ( !InvariantSort )
            goto LABEL_40;
        }
      }
LABEL_97:
      InvariantSort = g_pSortGuidHash[((unsigned __int8)v13[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v13->dwNLSVersion)) & 0x7F];
      if ( !InvariantSort )
        goto LABEL_61;
      do
      {
        if ( (v13->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
        {
          v58 = *(_QWORD *)&v13[1].dwNLSVersion - *(_QWORD *)(InvariantSort + 200);
          if ( !v58 )
            v58 = *(_QWORD *)&v13[2].dwNLSVersionInfoSize - *(_QWORD *)(InvariantSort + 208);
          if ( !v58 )
            break;
        }
        InvariantSort = *(_QWORD *)(InvariantSort + 192);
      }
      while ( InvariantSort );
LABEL_40:
      if ( InvariantSort )
      {
LABEL_41:
        *(_QWORD *)&cchCount1 = v59;
        v11 = lpString2;
        v15 = lpReserved;
        goto LABEL_42;
      }
LABEL_61:
      v9 = lParam;
      InvariantSort = MakeSortHashNode(v16, (__int64)v13, 0LL);
      goto LABEL_41;
    }
    v39 = *(_QWORD *)(GetCurrentNlsCache(lpLocaleName, *(_QWORD *)&dwCmpFlags) + 16);
    if ( v39 )
    {
      v16 = *(LPCWSTR *)(v39 + 24);
      goto LABEL_14;
    }
  }
LABEL_74:
  SetLastError_0(0x57u);
  return 0;
}
