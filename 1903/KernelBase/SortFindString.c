/*
 * XREFs of SortFindString @ 0x18003BC70
 * Callers:
 *     FindNLSString @ 0x1800C2A80 (FindNLSString.c)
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
  LPARAM v10; // rdi
  LPINT v12; // r8
  LPCWSTR v14; // rdx
  __int64 i; // rbx
  LPNLSVERSIONINFO v16; // rsi
  LPCWSTR v17; // r14
  LPNLSVERSIONINFO v18; // rax
  LPARAM v19; // rax
  int v20; // ecx
  __int64 *p_dwNLSVersion; // rax
  __int128 v23; // xmm0
  __int64 v24; // rax
  int v25; // eax
  _WORD *v26; // rdx
  int j; // r8d
  __int16 v28; // cx
  int v29; // eax
  int v30; // ecx
  int v31; // r8d
  __int16 *v32; // r9
  __int16 *v33; // rdx
  __int16 v34; // cx
  __int16 v35; // ax
  __int16 v36; // r10
  __int16 v37; // r11
  __int16 v38; // cx
  int RegDefaultSortingVersion; // eax
  int v40; // edx
  __int64 v41; // rcx
  __int64 InvariantSort; // rax
  int v43; // r10d
  const wchar_t *v44; // r8
  __int16 *v45; // rdx
  __int16 v46; // cx
  __int16 v47; // ax
  wchar_t v48; // r11
  __int16 v49; // r9
  __int16 v50; // cx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v54; // rax
  _QWORD v55[5]; // [rsp+70h] [rbp-49h] BYREF
  __int128 v56; // [rsp+98h] [rbp-21h]

  v10 = sortHandle;
  v12 = pcchFound;
  v14 = lpStringValue;
  i = 0LL;
  v16 = lpVersionInformation;
  v17 = lpLocaleName;
  v55[4] = lpVersionInformation;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_4;
  }
  if ( !lpVersionInformation )
  {
LABEL_4:
    if ( !g_definedDefaultSortVersion )
    {
      v55[0] = 32LL;
      memset(&v55[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v55);
        v40 = HIDWORD(v55[0]);
        if ( !RegDefaultSortingVersion )
          v40 = 256;
        HIDWORD(v55[0]) = v40;
        dword_18026AE4C = v40 | 0xFF;
        dword_18026AE50 = v40 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v14 = lpStringValue;
      v12 = pcchFound;
    }
    v16 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v18 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_6;
  }
  lpLocaleName = (LPCWSTR)lpVersionInformation->dwNLSVersionInfoSize;
  v18 = lpVersionInformation;
  if ( (_DWORD)lpLocaleName != 12 && (_DWORD)lpLocaleName != 32 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_6:
  if ( v10 )
  {
    if ( (int)v10 == v10 )
    {
      v19 = v10 & 0x7FFF;
      v20 = (int)v10 >> 16;
      if ( (unsigned int)v19 < 0x80 && v20 >= 1 )
      {
        _mm_lfence();
        for ( i = (v10 & 0x8000) != 0 ? g_pSortGuidHash[v19] : g_pSortHash[v19]; i; --v20 )
        {
          if ( v20 <= 1 )
            break;
          i = *(_QWORD *)(i + 8);
        }
      }
    }
LABEL_14:
    if ( i )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR))(i + 248))(
               i,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource);
    goto LABEL_69;
  }
  if ( v16->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v18[1].dwNLSVersion;
  v23 = *(_OWORD *)p_dwNLSVersion;
  v24 = *p_dwNLSVersion - NLS_GUID_NULL;
  v56 = v23;
  if ( !v24 )
    v24 = *((_QWORD *)&v56 + 1);
  if ( v24 )
  {
    v17 = 0LL;
    if ( v16->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion((__int64)v16) )
      goto LABEL_100;
    SetLastError_0(0x57u);
  }
  else
  {
    if ( v17 )
    {
      if ( *v17 )
      {
        if ( *v17 == 33 )
        {
          v43 = 85;
          v44 = L"!x-sys-default-locale";
          v45 = (__int16 *)v17;
          while ( 1 )
          {
            v46 = *v45;
            v47 = *v45;
            if ( !*v45 )
              break;
            v48 = *v44;
            if ( !*v44 )
              break;
            v49 = v46 | 0x20;
            if ( (unsigned __int16)(v46 - 65) > 0x19u )
              v49 = *v45;
            v50 = v48 | 0x20;
            if ( (unsigned __int16)(v48 - 65) > 0x19u )
              v50 = *v44;
            if ( v49 == 95 )
              v49 = 45;
            if ( v50 == 95 )
              v50 = 45;
            if ( v49 != v50 )
              goto LABEL_24;
            --v43;
            ++v45;
            ++v44;
            if ( v43 <= 0 )
            {
              v47 = *v45;
              break;
            }
          }
          if ( !v47 && !*v44 )
          {
            if ( (unsigned int)IsDefaultVersion(v16) )
            {
              i = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_14;
              DefaultSortVersion(v52, v51);
              SystemLocaleHashNode = GetSystemLocaleHashNode();
              g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
              i = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_14;
              InvariantSort = GetInvariantSort();
              g_pSystemDefaultSort = InvariantSort;
LABEL_74:
              i = InvariantSort;
              goto LABEL_14;
            }
            v17 = *(LPCWSTR *)(GetSystemLocaleHashNode() + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v16) )
      {
        InvariantSort = GetInvariantSort();
        goto LABEL_74;
      }
LABEL_24:
      if ( v17 )
      {
        v25 = 12;
        v26 = v17;
        for ( j = 10; *v26; v25 = v30 ^ v29 )
        {
          if ( !j )
            break;
          v28 = *v26;
          v29 = 2 * v25;
          if ( *v26 == 45 || v28 == 95 )
            v30 = j;
          else
            v30 = v28 & 0xDF;
          ++v26;
          --j;
        }
        i = g_pSortHash[(((unsigned __int8)BYTE1(v16->dwNLSVersion) ^ (unsigned __int8)v25)
                       + ((unsigned __int16)((v16->dwNLSVersion >> 8) ^ v25) >> 8)) & 0x7F];
        if ( i )
        {
          while ( 1 )
          {
            if ( (v16->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
            {
              v31 = 85;
              v32 = (__int16 *)(i + 16);
              v33 = (__int16 *)v17;
              while ( 1 )
              {
                v34 = *v33;
                v35 = *v33;
                if ( !*v33 )
                  break;
                v36 = *v32;
                if ( !*v32 )
                  break;
                v37 = v34 | 0x20;
                if ( (unsigned __int16)(v34 - 65) > 0x19u )
                  v37 = *v33;
                v38 = v36 | 0x20;
                if ( (unsigned __int16)(v36 - 65) > 0x19u )
                  v38 = *v32;
                if ( v37 == 95 )
                  v37 = 45;
                if ( v38 == 95 )
                  v38 = 45;
                if ( v37 != v38 )
                  goto LABEL_98;
                --v31;
                ++v33;
                ++v32;
                if ( v31 <= 0 )
                {
                  v35 = *v33;
                  break;
                }
              }
              if ( !v35 && !*v32 )
                break;
            }
LABEL_98:
            i = *(_QWORD *)(i + 8);
            if ( !i )
              goto LABEL_49;
          }
        }
        goto LABEL_49;
      }
LABEL_100:
      i = g_pSortGuidHash[((unsigned __int8)v16[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v16->dwNLSVersion)) & 0x7F];
      if ( !i )
        goto LABEL_107;
      do
      {
        if ( (v16->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
        {
          v54 = *(_QWORD *)&v16[1].dwNLSVersion - *(_QWORD *)(i + 200);
          if ( !v54 )
            v54 = *(_QWORD *)&v16[2].dwNLSVersionInfoSize - *(_QWORD *)(i + 208);
          if ( !v54 )
            break;
        }
        i = *(_QWORD *)(i + 192);
      }
      while ( i );
LABEL_49:
      if ( i )
        goto LABEL_14;
LABEL_107:
      i = MakeSortHashNode(v17, (__int64)v16, 0LL);
      goto LABEL_14;
    }
    v41 = *(_QWORD *)(GetCurrentNlsCache(lpLocaleName, v14, v12) + 16);
    if ( v41 )
    {
      v17 = *(LPCWSTR *)(v41 + 24);
      goto LABEL_24;
    }
  }
LABEL_69:
  SetLastError_0(0x57u);
  return -1;
}
