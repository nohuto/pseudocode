/*
 * XREFs of SortFindString @ 0x180011BC0
 * Callers:
 *     FindNLSString @ 0x1800ADAE0 (FindNLSString.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180011EDC (GetInvariantSort.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     MakeSortHashNode @ 0x180018428 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180018528 (IsMinwinVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x180018C2C (QueryRegDefaultSortingVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x180066394 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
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
  WCHAR *v13; // r14
  LPNLSVERSIONINFO v14; // rsi
  __int64 i; // rbx
  LPARAM v16; // rax
  int v17; // ecx
  __int64 *p_dwNLSVersion; // rax
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int16 v22; // ax
  WCHAR *v23; // r8
  int j; // r9d
  __int16 v25; // dx
  int v26; // r10d
  unsigned __int16 *v27; // r11
  WCHAR *v28; // r9
  WCHAR v29; // r8
  WCHAR v30; // ax
  unsigned __int16 v31; // dx
  unsigned __int16 v32; // cx
  int v33; // edx
  unsigned __int16 v34; // cx
  int v35; // r8d
  int RegDefaultSortingVersion; // eax
  int v37; // edx
  __int64 v38; // rcx
  __int64 InvariantSort; // rax
  int v40; // r11d
  const wchar_t *v41; // r10
  WCHAR *v42; // r8
  WCHAR v43; // r9
  WCHAR v44; // ax
  wchar_t v45; // dx
  unsigned __int16 v46; // cx
  int v47; // edx
  unsigned __int16 v48; // cx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 SystemLocaleHashNode; // rax
  __int64 v58; // rax
  _QWORD v59[5]; // [rsp+70h] [rbp-51h] BYREF
  __int128 v60; // [rsp+98h] [rbp-29h]

  v10 = sortHandle;
  v13 = (WCHAR *)lpLocaleName;
  v14 = lpVersionInformation;
  v59[4] = lpVersionInformation;
  if ( sortHandle && (lpLocaleName || lpVersionInformation) )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  i = 0LL;
  if ( lpVersionInformation )
  {
    if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
    {
      SetLastError_0(0x7Au);
      return -1;
    }
  }
  else
  {
    if ( !g_definedDefaultSortVersion )
    {
      v59[0] = 32LL;
      memset(&v59[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v59);
        v37 = HIDWORD(v59[0]);
        if ( !RegDefaultSortingVersion )
          v37 = 256;
        HIDWORD(v59[0]) = v37;
        dword_18023D0CC = v37 | 0xFF;
        dword_18023D0D0 = v37 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v14 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
  }
  if ( v10 )
  {
    if ( (int)v10 == v10 )
    {
      v16 = v10 & 0x7FFF;
      v17 = (int)v10 >> 16;
      if ( (unsigned int)v16 < 0x80 && v17 >= 1 )
      {
        _mm_lfence();
        for ( i = (v10 & 0x8000) != 0 ? g_pSortGuidHash[v16] : g_pSortHash[v16]; i; --v17 )
        {
          if ( v17 <= 1 )
            break;
          i = *(_QWORD *)(i + 8);
        }
      }
    }
LABEL_15:
    if ( i )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR))(i + 248))(
               i,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource);
    goto LABEL_59;
  }
  if ( v14->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v14[1].dwNLSVersion;
  v20 = *(_OWORD *)p_dwNLSVersion;
  v21 = *p_dwNLSVersion - NLS_GUID_NULL;
  v60 = v20;
  if ( !v21 )
    v21 = *((_QWORD *)&v60 + 1);
  if ( v21 )
  {
    v13 = 0LL;
    if ( v14->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(v14) )
      goto LABEL_89;
    SetLastError_0(0x57u);
  }
  else
  {
    if ( v13 )
    {
      if ( *v13 )
      {
        if ( *v13 == 33 )
        {
          v40 = 85;
          v41 = L"!x-sys-default-locale";
          v42 = v13;
          while ( 1 )
          {
            v43 = *v42;
            v44 = *v42;
            if ( !*v42 )
              break;
            v45 = *v41;
            if ( !*v41 )
              break;
            v46 = v45 | 0x20;
            if ( (unsigned __int16)(v45 - 65) > 0x19u )
              v46 = *v41;
            v47 = v46;
            v48 = v43 | 0x20;
            if ( (unsigned __int16)(v43 - 65) > 0x19u )
              v48 = *v42;
            if ( v48 != v47 )
              goto LABEL_25;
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
          {
            if ( (unsigned int)IsDefaultVersion(v14) )
            {
              i = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_15;
              DefaultSortVersion();
              SystemLocaleHashNode = GetSystemLocaleHashNode(v54, v53, v55, v56);
              g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24));
              i = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_15;
              InvariantSort = GetInvariantSort();
              g_pSystemDefaultSort = InvariantSort;
LABEL_64:
              i = InvariantSort;
              goto LABEL_15;
            }
            v13 = *(WCHAR **)(GetSystemLocaleHashNode(v50, v49, v51, v52) + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v14) )
      {
        InvariantSort = GetInvariantSort();
        goto LABEL_64;
      }
LABEL_25:
      if ( v13 )
      {
        v22 = 12;
        v23 = v13;
        for ( j = 10; *v23; v22 = (2 * v22) ^ v25 )
        {
          if ( !j )
            break;
          v25 = *v23++ & 0xDF;
          --j;
        }
        for ( i = g_pSortHash[(((unsigned __int8)BYTE1(v14->dwNLSVersion) ^ (unsigned __int8)v22)
                             + ((unsigned __int16)((v14->dwNLSVersion >> 8) ^ v22) >> 8)) & 0x7F]; i; i = *(_QWORD *)(i + 8) )
        {
          if ( (v14->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
          {
            v26 = 85;
            v27 = (unsigned __int16 *)(i + 16);
            v28 = v13;
            while ( 1 )
            {
              v29 = *v28;
              v30 = *v28;
              if ( !*v28 )
                break;
              v31 = *v27;
              if ( !*v27 )
                break;
              v32 = v31 | 0x20;
              if ( (unsigned __int16)(v31 - 65) > 0x19u )
                v32 = *v27;
              v33 = v32;
              v34 = v29 | 0x20;
              if ( (unsigned __int16)(v29 - 65) > 0x19u )
                v34 = *v28;
              v35 = v34 - v33;
              if ( v34 != v33 )
                goto LABEL_86;
              --v26;
              ++v28;
              ++v27;
              if ( v26 <= 0 )
              {
                v30 = *v28;
                break;
              }
            }
            if ( !v30 && !*v27 )
              goto LABEL_43;
            v35 = -1;
            if ( v30 )
              v35 = 1;
LABEL_86:
            if ( !v35 )
              goto LABEL_43;
          }
        }
        goto LABEL_43;
      }
LABEL_89:
      i = g_pSortGuidHash[((unsigned __int8)v14[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v14->dwNLSVersion)) & 0x7F];
      if ( !i )
        goto LABEL_96;
      do
      {
        if ( (v14->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
        {
          v58 = *(_QWORD *)&v14[1].dwNLSVersion - *(_QWORD *)(i + 200);
          if ( !v58 )
            v58 = *(_QWORD *)&v14[2].dwNLSVersionInfoSize - *(_QWORD *)(i + 208);
          if ( !v58 )
            break;
        }
        i = *(_QWORD *)(i + 192);
      }
      while ( i );
LABEL_43:
      if ( i )
        goto LABEL_15;
LABEL_96:
      i = MakeSortHashNode(v13);
      goto LABEL_15;
    }
    v38 = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( v38 )
    {
      v13 = *(WCHAR **)(v38 + 24);
      goto LABEL_25;
    }
  }
LABEL_59:
  SetLastError_0(0x57u);
  return -1;
}
