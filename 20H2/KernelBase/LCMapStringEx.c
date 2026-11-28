/*
 * XREFs of LCMapStringEx @ 0x18001D3C0
 * Callers:
 *     CharUpperBuffW @ 0x18001CD90 (CharUpperBuffW.c)
 *     CharLowerBuffW @ 0x18001CFF0 (CharLowerBuffW.c)
 *     CharLowerA @ 0x18001D060 (CharLowerA.c)
 *     CharUpperW @ 0x18001D160 (CharUpperW.c)
 *     CharLowerW @ 0x18001D1E0 (CharLowerW.c)
 *     LCMapStringW @ 0x18001D260 (LCMapStringW.c)
 *     DnsHostnameToComputerNameExW @ 0x18012B390 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x18001C6C4 (FindNamedLocaleHashNode.c)
 *     GetSortNodeFromToken @ 0x18001CAC0 (GetSortNodeFromToken.c)
 *     GetNameHashValue @ 0x18001E230 (GetNameHashValue.c)
 *     NlsStrLenW @ 0x18001E28C (NlsStrLenW.c)
 *     GetCurrentNlsCache @ 0x180022DC0 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x180027724 (GetInvariantSort.c)
 *     MakeNamedLocaleHashNode @ 0x18002E058 (MakeNamedLocaleHashNode.c)
 *     QueryRegSortVersionDll @ 0x18004FCA8 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x18004FE64 (QueryRegDefaultSortingVersion.c)
 *     SetupSystemLocaleHashNode @ 0x1800505D4 (SetupSystemLocaleHashNode.c)
 *     SortGetToken @ 0x180071C74 (SortGetToken.c)
 *     MakeSortHashNode @ 0x180071D94 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180071EE4 (IsMinwinVersion.c)
 *     MapChineseJapanese @ 0x18008358C (MapChineseJapanese.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 *     IgnoreCharacters @ 0x1800F3AC8 (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800F3DF4 (ReverseBytes.c)
 *     IsDefaultVersion @ 0x1800FA0F8 (IsDefaultVersion.c)
 *     SortGetHashCode @ 0x1800FA1B4 (SortGetHashCode.c)
 */

int __stdcall LCMapStringEx(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCWSTR lpSrcStr,
        int cchSrc,
        LPWSTR lpDestStr,
        int cchDest,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  LPWSTR v9; // r14
  int v10; // r12d
  LPVOID v11; // rsi
  int result; // eax
  void *v13; // r11
  LPNLSVERSIONINFO v14; // rdi
  WCHAR *v16; // r13
  int v17; // r10d
  unsigned int v18; // edx
  DWORD v19; // ebx
  int v20; // ebx
  int v21; // eax
  LPNLSVERSIONINFO v22; // rax
  __int64 *p_dwNLSVersion; // rax
  __int64 v24; // rcx
  char *j; // r10
  int v26; // r11d
  const wchar_t *v27; // rdx
  __int16 *v28; // r9
  __int16 v29; // cx
  __int16 v30; // ax
  wchar_t v31; // r10
  __int16 v32; // r8
  __int16 v33; // cx
  __int64 v34; // rbx
  __int64 SortNodeFromToken; // rax
  __int64 v36; // rax
  int v37; // edx
  WCHAR *v38; // rcx
  int i; // eax
  int v40; // r8d
  WCHAR v41; // dx
  int v42; // edx
  int v43; // ebx
  __int16 *v44; // r9
  __int16 *v45; // r8
  __int16 v46; // cx
  __int16 v47; // ax
  __int16 v48; // r11
  __int16 v49; // dx
  __int16 v50; // cx
  DWORD v51; // ecx
  unsigned int v52; // r13d
  LPNLSVERSIONINFO v53; // rsi
  int v54; // ebx
  int v55; // eax
  __int64 *v56; // rax
  __int64 NamedLocaleHashNode; // rbx
  int v58; // r15d
  __int64 v59; // rbx
  __int16 *v60; // r9
  int v61; // r11d
  __int16 *v62; // r8
  __int16 v63; // cx
  __int16 v64; // ax
  __int16 v65; // r10
  __int16 v66; // dx
  __int16 v67; // cx
  const wchar_t *v68; // rdx
  __int16 *v69; // r9
  __int16 v70; // cx
  __int16 v71; // ax
  wchar_t v72; // r10
  __int16 v73; // r8
  __int16 v74; // cx
  int v75; // r11d
  int v76; // r13d
  bool v77; // zf
  __int64 v78; // r9
  unsigned __int16 *v79; // rbx
  unsigned __int64 v80; // r8
  _DWORD *v81; // rax
  int v82; // ecx
  __int64 v83; // r11
  __int64 SortNode; // rax
  int v85; // [rsp+50h] [rbp-B0h]
  __int16 v86; // [rsp+54h] [rbp-ACh]
  int v87; // [rsp+54h] [rbp-ACh]
  unsigned __int16 *pszSrc; // [rsp+58h] [rbp-A8h]
  char *v89; // [rsp+70h] [rbp-90h]
  _QWORD v90[4]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v91[4]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v92[4]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v93[4]; // [rsp+D8h] [rbp-28h] BYREF
  LPNLSVERSIONINFO v94; // [rsp+F8h] [rbp-8h]
  PVOID Context; // [rsp+100h] [rbp+0h] BYREF
  LPNLSVERSIONINFO v96; // [rsp+108h] [rbp+8h]
  LPARAM v97; // [rsp+110h] [rbp+10h]
  LPARAM v98; // [rsp+118h] [rbp+18h]
  __int128 v99; // [rsp+120h] [rbp+20h]
  __int128 v100; // [rsp+130h] [rbp+30h]

  v9 = lpDestStr;
  v10 = 0;
  v11 = lpReserved;
  result = cchSrc;
  v13 = (void *)lpSrcStr;
  v14 = lpVersionInformation;
  v85 = cchSrc;
  v16 = (WCHAR *)lpLocaleName;
  v89 = (char *)lpSrcStr;
  v17 = 0;
  pszSrc = (unsigned __int16 *)lpLocaleName;
  if ( (!cchSrc || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 )
    goto LABEL_106;
  v18 = cchDest;
  if ( cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_106;
  if ( lpSrcStr == lpDestStr && ((dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0) )
    goto LABEL_106;
  v19 = dwMapFlags & 0xBFFFFFFF;
  v86 = v19;
  if ( (v19 & 0x26F40F06) == 0 )
  {
LABEL_263:
    v51 = 1004;
    goto LABEL_107;
  }
  if ( (v19 & 0x400) != 0 )
  {
    v98 = sortHandle;
    v87 = v19 ^ 0x8000000;
    v94 = lpVersionInformation;
    if ( sortHandle && (lpLocaleName || lpVersionInformation) )
      goto LABEL_106;
    v20 = 256;
    if ( !lpVersionInformation )
    {
      if ( !g_definedDefaultSortVersion )
      {
        v90[0] = 32LL;
        memset(&v90[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion(v90) && (unsigned int)QueryRegSortVersionDll(v90, 0LL, 0LL) )
          {
            v21 = HIDWORD(v90[0]);
          }
          else
          {
            v21 = 256;
            HIDWORD(v90[0]) = 256;
          }
          dword_1802B6ED4 = v21 | 0xFF;
          dword_1802B6ED8 = v21 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      v14 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v94 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v22 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_27:
      if ( sortHandle )
      {
        SortNodeFromToken = GetSortNodeFromToken(sortHandle);
        goto LABEL_117;
      }
      if ( v14->dwNLSVersionInfoSize < 0x20 )
        p_dwNLSVersion = &NLS_GUID_NULL;
      else
        p_dwNLSVersion = (__int64 *)&v22[1].dwNLSVersion;
      v99 = *(_OWORD *)p_dwNLSVersion;
      if ( v99 == NLS_GUID_NULL )
      {
        if ( v16 )
        {
          if ( *v16 )
          {
            if ( *v16 == 33 )
            {
              v26 = 85;
              v27 = L"!x-sys-default-locale";
              v28 = (__int16 *)v16;
              while ( 1 )
              {
                v29 = *v28;
                v30 = *v28;
                if ( !*v28 )
                  break;
                v31 = *v27;
                if ( !*v27 )
                  break;
                v32 = v29 | 0x20;
                if ( (unsigned __int16)(v29 - 65) > 0x19u )
                  v32 = *v28;
                v33 = v31 | 0x20;
                if ( (unsigned __int16)(v31 - 65) > 0x19u )
                  v33 = *v27;
                if ( v32 == 95 )
                  v32 = 45;
                if ( v33 == 95 )
                  v33 = 45;
                if ( v32 != v33 )
                  goto LABEL_73;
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
              {
                if ( (unsigned int)IsDefaultVersion(v14) )
                {
                  j = (char *)g_pSystemDefaultSort;
                  if ( !g_pSystemDefaultSort )
                  {
                    v34 = gpSysLocHashN;
                    if ( !gpSysLocHashN )
                    {
                      SetupSystemLocaleHashNode(0LL);
                      v34 = gpSysLocHashN;
                    }
                    DefaultSortVersion();
                    g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(v34 + 24));
                    j = (char *)g_pSystemDefaultSort;
                    if ( g_pSystemDefaultSort )
                    {
LABEL_118:
                      if ( j )
                        goto LABEL_119;
                      goto LABEL_106;
                    }
                    SortNodeFromToken = GetInvariantSort();
                    g_pSystemDefaultSort = SortNodeFromToken;
LABEL_117:
                    j = (char *)SortNodeFromToken;
                    goto LABEL_118;
                  }
                  goto LABEL_119;
                }
                v36 = gpSysLocHashN;
                if ( !gpSysLocHashN )
                {
                  SetupSystemLocaleHashNode(0LL);
                  v36 = gpSysLocHashN;
                }
                v16 = *(WCHAR **)(v36 + 24);
              }
            }
          }
          else
          {
            if ( !g_definedDefaultSortVersion )
            {
              v91[0] = 32LL;
              memset(&v91[1], 0, 24);
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              if ( !g_definedDefaultSortVersion )
              {
                if ( (unsigned int)QueryRegDefaultSortingVersion(v91)
                  && (unsigned int)QueryRegSortVersionDll(v91, 0LL, 0LL) )
                {
                  v20 = HIDWORD(v91[0]);
                }
                else
                {
                  HIDWORD(v91[0]) = 256;
                }
                dword_1802B6ED4 = v20 | 0xFF;
                dword_1802B6ED8 = v20 | 0xFF;
                _InterlockedExchange(&g_definedDefaultSortVersion, 1);
                v14 = v94;
              }
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            }
            if ( ((dword_1802B6ED4 ^ v14->dwNLSVersion) & 0xFFFFFF00) == 0 )
            {
              j = (char *)g_pInvariantSort;
              Context = (PVOID)g_pInvariantSort;
              if ( !g_pInvariantSort )
              {
                RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
                j = (char *)Context;
                goto LABEL_118;
              }
              goto LABEL_119;
            }
          }
LABEL_73:
          if ( v16 )
          {
            v37 = 12;
            v38 = v16;
            for ( i = 10; *v38; v37 = v40 ^ v42 )
            {
              if ( !i )
                break;
              v40 = 2 * v37;
              v41 = *v38;
              if ( *v38 == 45 || v41 == 95 )
                v42 = i;
              else
                v42 = v41 & 0xDF;
              ++v38;
              --i;
            }
            for ( j = (char *)g_pSortHash[(((unsigned __int8)BYTE1(v14->dwNLSVersion) ^ (unsigned __int8)v37)
                                         + ((unsigned __int16)((v14->dwNLSVersion >> 8) ^ v37) >> 8)) & 0x7F];
                  j;
                  j = (char *)*((_QWORD *)j + 1) )
            {
              if ( (v14->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)j + 54) & 0xFFFFFF00) )
              {
                v43 = 85;
                v44 = (__int16 *)(j + 16);
                v45 = (__int16 *)v16;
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
                    goto LABEL_99;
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
                  break;
              }
LABEL_99:
              ;
            }
            v11 = lpReserved;
            goto LABEL_101;
          }
LABEL_110:
          j = (char *)g_pSortGuidHash[((unsigned __int8)v14[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v14->dwNLSVersion)) & 0x7F];
          if ( !j )
            goto LABEL_102;
          do
          {
            if ( (v14->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)j + 54) & 0xFFFFFF00)
              && *(_QWORD *)&v14[1].dwNLSVersion == *((_QWORD *)j + 25)
              && *(_QWORD *)&v14[2].dwNLSVersionInfoSize == *((_QWORD *)j + 26) )
            {
              break;
            }
            j = (char *)*((_QWORD *)j + 24);
          }
          while ( j );
LABEL_101:
          if ( !j )
          {
LABEL_102:
            SortNodeFromToken = MakeSortHashNode(v16);
            goto LABEL_117;
          }
LABEL_119:
          LOWORD(v19) = v87;
          v9 = lpDestStr;
          result = (*((__int64 (__fastcall **)(char *, _QWORD, char *, _QWORD, LPWSTR, int, LPVOID, LPARAM))j + 28))(
                     j,
                     v87 & 0xFFFFF3FF,
                     v89,
                     (unsigned int)v85,
                     lpDestStr,
                     cchDest,
                     v11,
                     v98);
          goto LABEL_120;
        }
        v24 = *(_QWORD *)(GetCurrentNlsCache(lpLocaleName) + 16);
        if ( v24 )
        {
          v16 = *(WCHAR **)(v24 + 24);
          goto LABEL_73;
        }
      }
      else
      {
        v16 = 0LL;
        if ( v14->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(v14) )
          goto LABEL_110;
        SetLastError_0(0x57u);
      }
LABEL_106:
      v51 = 87;
LABEL_107:
      SetLastError_0(v51);
      return 0;
    }
    lpLocaleName = (LPCWSTR)lpVersionInformation->dwNLSVersionInfoSize;
    v22 = lpVersionInformation;
    if ( (_DWORD)lpLocaleName == 12 || (_DWORD)lpLocaleName == 32 )
      goto LABEL_27;
LABEL_164:
    v51 = 122;
    goto LABEL_107;
  }
  if ( (v19 & 0x20000000) != 0 )
  {
    if ( lpDestStr && cchDest == 8 && !cchSrc && !lpSrcStr && (v19 & 0xDFFFFFFF) == 0 )
      return SortGetToken((unsigned __int16 *)lpLocaleName);
    goto LABEL_106;
  }
  if ( (v19 & 0x40000) != 0 )
  {
    if ( lpDestStr && cchDest == 4 )
      return SortGetHashCode(
               (_DWORD)lpLocaleName,
               (v19 ^ 0x8000000) & 0xFFFBFFFF,
               (_DWORD)lpSrcStr,
               cchSrc,
               (__int64)lpDestStr,
               (__int64)lpVersionInformation);
    goto LABEL_106;
  }
  if ( (v19 & 6) == 0 )
  {
    if ( (v19 & 0x6F00000) != 0 )
    {
      result = MapChineseJapanese(v19 & 0xFEFFF4FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
      v17 = result;
      if ( !result )
        return 0;
      v18 = cchDest;
      if ( !cchDest )
        return result;
      v19 &= 0xF90FFFFF;
      v89 = (char *)lpDestStr;
      v86 = v19;
      v13 = lpDestStr;
      v85 = result;
    }
    if ( (v19 & 0x300) == 0 )
      goto LABEL_259;
    v97 = sortHandle;
    v52 = v19 & 0xFFFFF7FF;
    v96 = lpVersionInformation;
    v53 = lpVersionInformation;
    if ( sortHandle && (pszSrc || lpVersionInformation) )
      goto LABEL_106;
    v54 = 256;
    if ( lpVersionInformation )
    {
      if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
        goto LABEL_164;
    }
    else
    {
      if ( !g_definedDefaultSortVersion )
      {
        v92[0] = 32LL;
        memset(&v92[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion(v92) && (unsigned int)QueryRegSortVersionDll(v92, 0LL, 0LL) )
          {
            v55 = HIDWORD(v92[0]);
          }
          else
          {
            v55 = 256;
            HIDWORD(v92[0]) = 256;
          }
          dword_1802B6ED4 = v55 | 0xFF;
          dword_1802B6ED8 = v55 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      v14 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v53 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v96 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    }
    if ( ((v52 - 256) & 0xFFFFFEFF) != 0 )
      goto LABEL_253;
    if ( v53 )
    {
      if ( !g_definedDefaultSortVersion )
      {
        v93[0] = 32LL;
        memset(&v93[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion(v93) && (unsigned int)QueryRegSortVersionDll(v93, 0LL, 0LL) )
            v54 = HIDWORD(v93[0]);
          else
            HIDWORD(v93[0]) = 256;
          dword_1802B6ED4 = v54 | 0xFF;
          dword_1802B6ED8 = v54 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          v53 = v96;
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      if ( ((dword_1802B6ED4 ^ v53->dwNLSVersion) & 0xFFFFFF00) != 0 )
        goto LABEL_253;
    }
    v56 = (__int64 *)&v14[1].dwNLSVersion;
    if ( v53->dwNLSVersionInfoSize < 0x20 )
      v56 = &NLS_GUID_NULL;
    v100 = *(_OWORD *)v56;
    if ( v100 != NLS_GUID_NULL )
    {
LABEL_253:
      SortNode = GetSortNode(pszSrc);
      if ( !SortNode )
        goto LABEL_106;
      v9 = lpDestStr;
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, _QWORD, LPWSTR, int, LPVOID, LPARAM))(SortNode + 232))(
              SortNode,
              v52 ^ 0x1000000,
              v89,
              (unsigned int)v85,
              lpDestStr,
              cchDest,
              lpReserved,
              v97);
      goto LABEL_255;
    }
    if ( !pszSrc )
      goto LABEL_216;
    if ( !*pszSrc )
    {
      NamedLocaleHashNode = gpInvLocHashN;
      goto LABEL_215;
    }
    v58 = 85;
    v59 = *((_QWORD *)qword_1802B9270 + (int)GetNameHashValue(pszSrc));
    if ( v59 )
    {
      while ( 1 )
      {
        v60 = *(__int16 **)(v59 + 24);
        v61 = 85;
        v62 = (__int16 *)pszSrc;
        while ( 1 )
        {
          v63 = *v62;
          v64 = *v62;
          if ( !*v62 )
            break;
          v65 = *v60;
          if ( !*v60 )
            break;
          v66 = v63 | 0x20;
          if ( (unsigned __int16)(v63 - 65) > 0x19u )
            v66 = *v62;
          v67 = v65 | 0x20;
          if ( (unsigned __int16)(v65 - 65) > 0x19u )
            v67 = *v60;
          if ( v66 == 95 )
            v66 = 45;
          if ( v67 == 95 )
            v67 = 45;
          if ( v66 != v67 )
            goto LABEL_192;
          --v61;
          ++v62;
          ++v60;
          if ( v61 <= 0 )
          {
            v64 = *v62;
            break;
          }
        }
        if ( !v64 && !*v60 )
          break;
LABEL_192:
        v59 = *(_QWORD *)(v59 + 88);
        if ( !v59 )
          goto LABEL_193;
      }
    }
    else
    {
LABEL_193:
      v68 = L"!x-sys-default-locale";
      v69 = (__int16 *)pszSrc;
      while ( 1 )
      {
        v70 = *v69;
        v71 = *v69;
        if ( !*v69 )
          break;
        v72 = *v68;
        if ( !*v68 )
          break;
        v73 = v70 | 0x20;
        if ( (unsigned __int16)(v70 - 65) > 0x19u )
          v73 = *v69;
        v74 = v72 | 0x20;
        if ( (unsigned __int16)(v72 - 65) > 0x19u )
          v74 = *v68;
        if ( v73 == 95 )
          v73 = 45;
        if ( v74 == 95 )
          v74 = 45;
        if ( v73 != v74 )
          goto LABEL_211;
        --v58;
        ++v69;
        ++v68;
        if ( v58 <= 0 )
        {
          v71 = *v69;
          break;
        }
      }
      if ( !v71 && !*v68 )
      {
        if ( gpSysLocHashN )
          goto LABEL_216;
        SetupSystemLocaleHashNode(0LL);
        v59 = gpSysLocHashN;
      }
    }
LABEL_211:
    if ( !v59 )
    {
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      NamedLocaleHashNode = FindNamedLocaleHashNode((__int64)pszSrc);
      if ( !NamedLocaleHashNode )
        NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_215:
      if ( !NamedLocaleHashNode )
        goto LABEL_106;
    }
LABEL_216:
    v17 = v85;
    v9 = lpDestStr;
    if ( !v85 || !v89 || (v75 = cchDest) != 0 && !lpDestStr )
    {
      SetLastError_0(0x57u);
      v17 = 0;
      goto LABEL_255;
    }
    if ( (v52 & 0x300) == 0 )
    {
      SetLastError_0(0x3ECu);
      v17 = 0;
LABEL_255:
      v77 = v17 == 0;
      goto LABEL_256;
    }
    if ( v85 <= -1 )
      v17 = NlsStrLenW(v89) + 1;
    v76 = v52 & 0x200;
    if ( !v75 )
      goto LABEL_255;
    if ( v75 < v17 )
    {
      SetLastError_0(0x7Au);
      v17 = 0;
      goto LABEL_255;
    }
    v77 = v17 == 0;
    if ( v17 <= 0 )
    {
LABEL_256:
      if ( v77 )
        return 0;
      v18 = cchDest;
      result = v17;
      if ( !cchDest )
        return result;
      v13 = v9;
      v19 = v86 & 0x800;
LABEL_259:
      if ( v19 == 2048 )
        return ReverseBytes(v13, (unsigned int)result, v9, v18);
      if ( !v19 )
        return v17;
      goto LABEL_263;
    }
    v78 = 0LL;
    v79 = (unsigned __int16 *)(v89 + 2);
    while ( 1 )
    {
      v80 = *(unsigned __int16 *)&v89[2 * v78];
      if ( (_WORD)v80 == 0xD801 )
      {
        lpDestStr[v78] = -10239;
        v81 = &surrogateUpperCasing;
        if ( !v76 )
          v81 = &surrogateLowerCasing;
        if ( v10 + 1 < v17 )
        {
          v82 = *v79;
          if ( v82 >= v81[1] && v82 <= v81[2] )
          {
            ++v79;
            ++v10;
            lpDestStr[++v78] = v82 + *(_WORD *)v81;
          }
        }
        goto LABEL_250;
      }
      if ( v76 )
      {
        if ( (unsigned int)v80 >= 0x61 )
        {
          if ( (unsigned int)v80 > 0x7A )
          {
            if ( (unsigned __int16)v80 >= 0xC0u )
            {
              v83 = xmmword_1802B9320;
              goto LABEL_247;
            }
          }
          else
          {
            LOWORD(v80) = v80 - 32;
          }
        }
      }
      else if ( (unsigned int)v80 >= 0x41 )
      {
        if ( (unsigned int)v80 > 0x5A )
        {
          if ( (unsigned __int16)v80 >= 0xC0u )
          {
            v83 = *((_QWORD *)&xmmword_1802B9320 + 1);
LABEL_247:
            if ( v83 )
              LOWORD(v80) = *(_WORD *)(v83
                                     + 2
                                     * ((v80 & 0xF)
                                      + *(unsigned __int16 *)(v83
                                                            + 2LL
                                                            * (((unsigned __int8)v80 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v83 + 2 * (v80 >> 8))))))
                          + v80;
          }
        }
        else
        {
          LOWORD(v80) = v80 + 32;
        }
      }
      lpDestStr[v78] = v80;
LABEL_250:
      ++v10;
      ++v78;
      ++v79;
      if ( v78 >= v17 )
        goto LABEL_255;
    }
  }
  result = IgnoreCharacters(v19 & 0xFFFFF7FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
LABEL_120:
  if ( !result )
    return 0;
  v18 = cchDest;
  if ( cchDest && (v19 & 0x800) != 0 )
  {
    v13 = v9;
    return ReverseBytes(v13, (unsigned int)result, v9, v18);
  }
  return result;
}
