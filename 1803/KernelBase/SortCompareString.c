/*
 * XREFs of SortCompareString @ 0x1800130E0
 * Callers:
 *     <none>
 * Callees:
 *     GetSortNodeFromToken @ 0x180010DD0 (GetSortNodeFromToken.c)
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
  LPARAM v9; // r12
  LPNLSVERSIONINFO v10; // r14
  WCHAR *v12; // rsi
  LPVOID v13; // rbx
  LPNLSVERSIONINFO v14; // rax
  __int64 *p_dwNLSVersion; // rax
  __int128 v16; // xmm1
  __int64 v17; // rax
  __int16 v18; // dx
  WCHAR *v19; // r8
  int i; // r9d
  __int16 v21; // cx
  __int64 SortNodeFromToken; // rdi
  int v23; // ebx
  __int16 *v24; // r10
  WCHAR *v25; // r9
  WCHAR v26; // ax
  WCHAR v27; // cx
  __int16 v28; // r8
  __int16 v29; // dx
  __int16 v30; // cx
  LPCWCH v31; // r10
  __int64 v32; // r9
  LPCWCH v33; // r11
  __int64 v35; // rcx
  PVOID InvariantSort; // rax
  int RegDefaultSortingVersion; // eax
  int v38; // edx
  int v39; // r11d
  const wchar_t *v40; // r10
  WCHAR *v41; // r8
  WCHAR v42; // r9
  WCHAR v43; // ax
  wchar_t v44; // dx
  unsigned __int16 v45; // cx
  int v46; // edx
  unsigned __int16 v47; // cx
  __int64 *v48; // rbx
  __int64 SystemLocaleHashNode; // rax
  __int64 v50; // rax
  _QWORD v53[4]; // [rsp+68h] [rbp-59h] BYREF
  LPVOID v54; // [rsp+88h] [rbp-39h]
  LPNLSVERSIONINFO v55; // [rsp+90h] [rbp-31h]
  __int128 v56; // [rsp+98h] [rbp-29h]

  v9 = lParam;
  v10 = lpVersionInformation;
  v12 = (WCHAR *)lpLocaleName;
  v13 = lpReserved;
  v55 = lpVersionInformation;
  v54 = lpReserved;
  if ( lParam && (lpLocaleName || lpVersionInformation) )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  if ( lpVersionInformation )
  {
    lpLocaleName = (LPCWSTR)lpVersionInformation->dwNLSVersionInfoSize;
    v14 = lpVersionInformation;
    if ( (_DWORD)lpLocaleName != 12 && (_DWORD)lpLocaleName != 32 )
    {
      SetLastError_0(0x7Au);
      return 0;
    }
  }
  else
  {
    if ( !g_definedDefaultSortVersion )
    {
      v53[0] = 32LL;
      memset(&v53[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v53);
        v38 = HIDWORD(v53[0]);
        if ( !RegDefaultSortingVersion )
          v38 = 256;
        HIDWORD(v53[0]) = v38;
        dword_18023D0CC = v38 | 0xFF;
        dword_18023D0D0 = v38 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v9 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v10 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v14 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
  }
  if ( v9 )
  {
    SortNodeFromToken = GetSortNodeFromToken(v9);
    goto LABEL_34;
  }
  if ( v10->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v14[1].dwNLSVersion;
  v16 = *(_OWORD *)p_dwNLSVersion;
  v17 = *p_dwNLSVersion - NLS_GUID_NULL;
  v56 = v16;
  if ( !v17 )
    v17 = *((_QWORD *)&v56 + 1);
  if ( v17 )
  {
    v12 = 0LL;
    if ( v10->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(v10) )
      goto LABEL_81;
    SetLastError_0(0x57u);
  }
  else
  {
    if ( v12 )
    {
      if ( *v12 )
      {
        if ( *v12 == 33 )
        {
          v39 = 85;
          v40 = L"!x-sys-default-locale";
          v41 = v12;
          while ( 1 )
          {
            v42 = *v41;
            v43 = *v41;
            if ( !*v41 )
              break;
            v44 = *v40;
            if ( !*v40 )
              break;
            v45 = v44 | 0x20;
            if ( (unsigned __int16)(v44 - 65) > 0x19u )
              v45 = *v40;
            v46 = v45;
            v47 = v42 | 0x20;
            if ( (unsigned __int16)(v42 - 65) > 0x19u )
              v47 = *v41;
            if ( v47 != v46 )
              goto LABEL_14;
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
          {
            if ( (unsigned int)IsDefaultVersion(v10) )
            {
              SortNodeFromToken = g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                v48 = (__int64 *)DefaultSortVersion();
                SystemLocaleHashNode = GetSystemLocaleHashNode();
                g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v48, 0LL);
                SortNodeFromToken = g_pSystemDefaultSort;
                if ( !g_pSystemDefaultSort )
                {
                  SortNodeFromToken = (__int64)GetInvariantSort();
                  g_pSystemDefaultSort = SortNodeFromToken;
                }
                v13 = v54;
              }
              v31 = lpString1;
              v32 = (unsigned int)cchCount1;
              v33 = lpString2;
LABEL_34:
              if ( SortNodeFromToken )
                return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, __int64, LPCWCH, int, LPVOID, LPARAM))(SortNodeFromToken + 240))(
                         SortNodeFromToken,
                         dwCmpFlags ^ 0x8000000,
                         v31,
                         v32,
                         v33,
                         cchCount2,
                         v13,
                         v9);
              goto LABEL_60;
            }
            v12 = *(WCHAR **)(GetSystemLocaleHashNode() + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v10) )
      {
        InvariantSort = GetInvariantSort();
        v31 = lpString1;
        SortNodeFromToken = (__int64)InvariantSort;
        v32 = (unsigned int)cchCount1;
        v33 = lpString2;
        goto LABEL_34;
      }
LABEL_14:
      if ( v12 )
      {
        v18 = 12;
        v19 = v12;
        for ( i = 10; *v19; v18 = (2 * v18) ^ v21 )
        {
          if ( !i )
            break;
          v21 = *v19++ & 0xDF;
          --i;
        }
        SortNodeFromToken = g_pSortHash[(((unsigned __int8)BYTE1(v10->dwNLSVersion) ^ (unsigned __int8)v18)
                                       + ((unsigned __int16)((v10->dwNLSVersion >> 8) ^ v18) >> 8)) & 0x7F];
        if ( !SortNodeFromToken )
          goto LABEL_46;
        while ( 1 )
        {
          if ( (v10->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
          {
            v23 = 85;
            v24 = (__int16 *)(SortNodeFromToken + 16);
            v25 = v12;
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
              if ( v29 != v30 )
                goto LABEL_36;
              --v23;
              ++v25;
              ++v24;
              if ( v23 <= 0 )
              {
                v27 = *v25;
                break;
              }
            }
            if ( !v27 && !*v24 )
              goto LABEL_32;
          }
LABEL_36:
          SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 8);
          if ( !SortNodeFromToken )
            goto LABEL_32;
        }
      }
LABEL_81:
      SortNodeFromToken = g_pSortGuidHash[((unsigned __int8)v10[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v10->dwNLSVersion)) & 0x7F];
      if ( !SortNodeFromToken )
        goto LABEL_46;
      do
      {
        if ( (v10->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
        {
          v50 = *(_QWORD *)&v10[1].dwNLSVersion - *(_QWORD *)(SortNodeFromToken + 200);
          if ( !v50 )
            v50 = *(_QWORD *)&v10[2].dwNLSVersionInfoSize - *(_QWORD *)(SortNodeFromToken + 208);
          if ( !v50 )
            break;
        }
        SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 192);
      }
      while ( SortNodeFromToken );
LABEL_32:
      if ( SortNodeFromToken )
      {
LABEL_33:
        v31 = lpString1;
        v32 = (unsigned int)cchCount1;
        v33 = lpString2;
        v13 = v54;
        goto LABEL_34;
      }
LABEL_46:
      v9 = lParam;
      SortNodeFromToken = MakeSortHashNode(v12);
      goto LABEL_33;
    }
    v35 = *(_QWORD *)(GetCurrentNlsCache(lpLocaleName) + 16);
    if ( v35 )
    {
      v12 = *(WCHAR **)(v35 + 24);
      goto LABEL_14;
    }
  }
LABEL_60:
  SetLastError_0(0x57u);
  return 0;
}
