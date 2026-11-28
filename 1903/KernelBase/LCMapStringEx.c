/*
 * XREFs of LCMapStringEx @ 0x18003DF20
 * Callers:
 *     CharUpperBuffW @ 0x18003A770 (CharUpperBuffW.c)
 *     CharLowerA @ 0x18003B820 (CharLowerA.c)
 *     CharLowerW @ 0x18003B920 (CharLowerW.c)
 *     CharUpperW @ 0x18003BAB0 (CharUpperW.c)
 *     LCMapStringW @ 0x18003DDC0 (LCMapStringW.c)
 *     CharLowerBuffW @ 0x180068C30 (CharLowerBuffW.c)
 *     DnsHostnameToComputerNameExW @ 0x1800FE730 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x180018CC4 (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001B234 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x180039F98 (FindNamedLocaleHashNode.c)
 *     GetSortNodeFromToken @ 0x18003A7D4 (GetSortNodeFromToken.c)
 *     NlsStrLenW @ 0x18003AFD8 (NlsStrLenW.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18003E914 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     IsDefaultVersion @ 0x18006D63C (IsDefaultVersion.c)
 *     GetInvariantSort @ 0x18007192C (GetInvariantSort.c)
 *     SortGetToken @ 0x180074AA8 (SortGetToken.c)
 *     MapChineseJapanese @ 0x18007C210 (MapChineseJapanese.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     IgnoreCharacters @ 0x1800C9DEC (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800CA118 (ReverseBytes.c)
 *     SortGetHashCode @ 0x1800D0CC4 (SortGetHashCode.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  unsigned int v9; // r11d
  LPNLSVERSIONINFO v10; // rdi
  int v11; // ebx
  _WORD *v12; // rsi
  LPCWSTR v13; // r9
  int v14; // r13d
  unsigned int v15; // r12d
  DWORD v16; // r15d
  LPARAM v17; // rdx
  unsigned int v18; // r12d
  LPNLSVERSIONINFO v19; // r13
  __int64 *v20; // rax
  __int128 v21; // xmm0
  __int64 v22; // rax
  const wchar_t *v23; // r10
  void *v24; // rax
  __int64 v25; // r11
  bool v26; // zf
  LPARAM v27; // r12
  unsigned __int16 *v28; // r10
  __int64 j; // rax
  unsigned __int16 v30; // r9
  int result; // eax
  int v32; // r15d
  LPNLSVERSIONINFO v33; // rax
  __int64 *p_dwNLSVersion; // rax
  __int128 v35; // xmm0
  __int64 v36; // rax
  int v37; // edx
  _WORD *v38; // rax
  int i; // ecx
  int v40; // r8d
  __int16 v41; // dx
  int v42; // edx
  __int64 SortNodeFromToken; // r10
  int v44; // ebx
  __int16 *v45; // r11
  __int16 *v46; // r8
  __int16 v47; // cx
  __int16 v48; // ax
  __int16 v49; // r9
  __int16 v50; // dx
  __int16 v51; // cx
  DWORD v52; // ecx
  const wchar_t *v53; // r13
  STRSAFE_LPCWSTR *v54; // r8
  PVOID SortNode; // rax
  const wchar_t *v56; // r8
  int v57; // edx
  int v58; // ecx
  wchar_t v59; // ax
  int v60; // edx
  int v61; // eax
  int v62; // r13d
  __int64 NamedLocaleHashNode; // rdi
  __int16 *v64; // rdx
  int v65; // r9d
  __int16 *v66; // r8
  __int16 v67; // cx
  __int16 v68; // ax
  __int16 v69; // r10
  __int16 v70; // r11
  __int16 v71; // cx
  __int64 v72; // rax
  int v73; // r13d
  int RegDefaultSortingVersion; // eax
  int v75; // ecx
  __int64 v76; // rcx
  int v77; // eax
  int v78; // ecx
  int v79; // r10d
  const wchar_t *v80; // rdx
  WCHAR v81; // cx
  WCHAR v82; // ax
  wchar_t v83; // r11
  __int16 v84; // r8
  __int16 v85; // cx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rbx
  __int64 v89; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v91; // rcx
  int v92; // r13d
  const wchar_t *v93; // rdx
  unsigned __int16 *v94; // r8
  __int64 v95; // rcx
  unsigned __int16 v96; // ax
  wchar_t v97; // r10
  unsigned __int16 v98; // r9
  unsigned __int16 v99; // cx
  int v100; // ecx
  __int64 v101; // r8
  int v102; // [rsp+30h] [rbp-D0h]
  const wchar_t *pszSrc; // [rsp+50h] [rbp-B0h]
  int v104; // [rsp+58h] [rbp-A8h]
  LPNLSVERSIONINFO v105; // [rsp+60h] [rbp-A0h]
  _QWORD v106[4]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v107[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v108[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v109[4]; // [rsp+C8h] [rbp-38h] BYREF
  LPARAM v110; // [rsp+E8h] [rbp-18h]
  PVOID Context; // [rsp+F0h] [rbp-10h] BYREF
  LPNLSVERSIONINFO v112; // [rsp+F8h] [rbp-8h]
  LPARAM v113; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v114; // [rsp+108h] [rbp+8h]
  __int128 v115; // [rsp+110h] [rbp+10h]
  __int128 v116; // [rsp+120h] [rbp+20h]

  v9 = cchSrc;
  v10 = lpVersionInformation;
  v11 = 0;
  v12 = lpSrcStr;
  v104 = cchSrc;
  pszSrc = lpLocaleName;
  v13 = lpLocaleName;
  v114 = lpReserved;
  v14 = 0;
  if ( (!v9 || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 )
    goto LABEL_92;
  v15 = cchDest;
  if ( cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_92;
  if ( lpSrcStr == lpDestStr )
  {
    LOBYTE(lpLocaleName) = (dwMapFlags & 0x300) != 0;
    if ( ((unsigned __int8)lpLocaleName & ((dwMapFlags & 0xF00000) == 0)) == 0 )
      goto LABEL_92;
  }
  v16 = dwMapFlags & 0xBFFFFFFF;
  if ( (dwMapFlags & 0x26F40F06) == 0 )
    goto LABEL_271;
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v32 = v16 ^ 0x8000000;
    v110 = sortHandle;
    v105 = lpVersionInformation;
    if ( sortHandle && (v13 || lpVersionInformation) )
      goto LABEL_92;
    if ( lpVersionInformation )
    {
      lpLocaleName = (LPCWSTR)lpVersionInformation->dwNLSVersionInfoSize;
      v33 = lpVersionInformation;
      if ( (_DWORD)lpLocaleName != 32 && (_DWORD)lpLocaleName != 12 )
        goto LABEL_235;
    }
    else
    {
      if ( !g_definedDefaultSortVersion )
      {
        v106[0] = 32LL;
        memset(&v106[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v106);
          v75 = HIDWORD(v106[0]);
          if ( !RegDefaultSortingVersion )
            v75 = 256;
          HIDWORD(v106[0]) = v75;
          dword_18026AE4C = v75 | 0xFF;
          dword_18026AE50 = v75 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        v9 = v104;
        v13 = pszSrc;
      }
      v10 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v105 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v33 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    }
    if ( sortHandle )
    {
      SortNodeFromToken = GetSortNodeFromToken(sortHandle);
    }
    else
    {
      if ( v10->dwNLSVersionInfoSize < 0x20 )
        p_dwNLSVersion = &NLS_GUID_NULL;
      else
        p_dwNLSVersion = (__int64 *)&v33[1].dwNLSVersion;
      v35 = *(_OWORD *)p_dwNLSVersion;
      v36 = *p_dwNLSVersion - NLS_GUID_NULL;
      v115 = v35;
      if ( !v36 )
        v36 = *((_QWORD *)&v115 + 1);
      if ( v36 )
      {
        v53 = 0LL;
        if ( v10->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion((__int64)v10) )
        {
          SetLastError_0(0x57u);
          goto LABEL_92;
        }
        goto LABEL_153;
      }
      if ( !v13 )
      {
        v76 = *(_QWORD *)(GetCurrentNlsCache(lpLocaleName, *(_QWORD *)&dwMapFlags) + 16);
        if ( !v76 )
          goto LABEL_92;
        v13 = *(LPCWSTR *)(v76 + 24);
        pszSrc = v13;
        goto LABEL_68;
      }
      if ( !*v13 )
      {
        if ( !g_definedDefaultSortVersion )
        {
          v107[0] = 32LL;
          memset(&v107[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            v77 = QueryRegDefaultSortingVersion((__int64)v107);
            v78 = HIDWORD(v107[0]);
            if ( !v77 )
              v78 = 256;
            HIDWORD(v107[0]) = v78;
            dword_18026AE4C = v78 | 0xFF;
            dword_18026AE50 = v78 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
            v10 = v105;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v9 = v104;
          v13 = pszSrc;
        }
        if ( ((dword_18026AE4C ^ v10->dwNLSVersion) & 0xFFFFFF00) == 0 )
        {
          SortNodeFromToken = g_pInvariantSort;
          Context = (PVOID)g_pInvariantSort;
          if ( g_pInvariantSort )
          {
LABEL_102:
            v15 = cchDest;
            result = (*(__int64 (__fastcall **)(__int64, _QWORD, _WORD *, _QWORD, LPWSTR, int, LPVOID, LPARAM))(SortNodeFromToken + 224))(
                       SortNodeFromToken,
                       v32 & 0xFFFFF3FF,
                       v12,
                       v9,
                       lpDestStr,
                       cchDest,
                       v114,
                       v110);
            v9 = result;
            if ( !result )
              return 0;
            if ( cchDest && (v32 & 0x800) != 0 )
            {
              v12 = lpDestStr;
              return ReverseBytes(v12, v9, lpDestStr, v15);
            }
            return result;
          }
          RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
          SortNodeFromToken = (__int64)Context;
          v9 = v104;
          goto LABEL_101;
        }
        goto LABEL_68;
      }
      if ( *v13 != 33 )
      {
LABEL_68:
        if ( v13 )
        {
          v37 = 12;
          v38 = v13;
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
          SortNodeFromToken = g_pSortHash[(((unsigned __int8)BYTE1(v10->dwNLSVersion) ^ (unsigned __int8)v37)
                                         + ((unsigned __int16)((v10->dwNLSVersion >> 8) ^ v37) >> 8)) & 0x7F];
          if ( SortNodeFromToken )
          {
            while ( (v10->dwNLSVersion & 0xFFFFFF00) != (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
            {
LABEL_174:
              SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 8);
              if ( !SortNodeFromToken )
                goto LABEL_98;
            }
            v44 = 85;
            v45 = (__int16 *)v13;
            v46 = (__int16 *)(SortNodeFromToken + 16);
            while ( 1 )
            {
              v47 = *v45;
              v48 = *v45;
              if ( !*v45 )
                break;
              v49 = *v46;
              if ( !*v46 )
                break;
              v50 = v47 | 0x20;
              if ( (unsigned __int16)(v47 - 65) > 0x19u )
                v50 = *v45;
              v51 = v49 | 0x20;
              if ( (unsigned __int16)(v49 - 65) > 0x19u )
                v51 = *v46;
              if ( v50 == 95 )
                v50 = 45;
              if ( v51 == 95 )
                v51 = 45;
              if ( v50 != v51 )
                goto LABEL_173;
              --v44;
              ++v45;
              ++v46;
              if ( v44 <= 0 )
              {
                v48 = *v45;
                break;
              }
            }
            if ( v48 || *v46 )
            {
LABEL_173:
              v13 = pszSrc;
              goto LABEL_174;
            }
          }
LABEL_98:
          v53 = pszSrc;
          goto LABEL_99;
        }
        v53 = pszSrc;
LABEL_153:
        SortNodeFromToken = g_pSortGuidHash[((unsigned __int8)v10[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v10->dwNLSVersion)) & 0x7F];
        if ( !SortNodeFromToken )
          goto LABEL_179;
        do
        {
          if ( (v10->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
          {
            v72 = *(_QWORD *)&v10[1].dwNLSVersion - *(_QWORD *)(SortNodeFromToken + 200);
            if ( !v72 )
              v72 = *(_QWORD *)&v10[2].dwNLSVersionInfoSize - *(_QWORD *)(SortNodeFromToken + 208);
            if ( !v72 )
              break;
          }
          SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 192);
        }
        while ( SortNodeFromToken );
LABEL_99:
        if ( SortNodeFromToken )
        {
LABEL_100:
          v9 = v104;
          goto LABEL_101;
        }
LABEL_179:
        SortNodeFromToken = MakeSortHashNode(v53, (__int64)v10, 0LL);
        goto LABEL_100;
      }
      v79 = 85;
      v80 = L"!x-sys-default-locale";
      while ( 1 )
      {
        v81 = *v13;
        v82 = *v13;
        if ( !*v13 )
          break;
        v83 = *v80;
        if ( !*v80 )
          break;
        v84 = v81 | 0x20;
        if ( (unsigned __int16)(v81 - 65) > 0x19u )
          v84 = *v13;
        v85 = v83 | 0x20;
        if ( (unsigned __int16)(v83 - 65) > 0x19u )
          v85 = *v80;
        if ( v84 == 95 )
          v84 = 45;
        if ( v85 == 95 )
          v85 = 45;
        if ( v84 != v85 )
          goto LABEL_219;
        --v79;
        ++v13;
        ++v80;
        if ( v79 <= 0 )
        {
          v82 = *v13;
          break;
        }
      }
      if ( v82 || *v80 )
      {
LABEL_219:
        v13 = pszSrc;
        goto LABEL_68;
      }
      if ( !(unsigned int)IsDefaultVersion(v10) )
      {
        v13 = *(LPCWSTR *)(GetSystemLocaleHashNode(v87) + 24);
        pszSrc = v13;
        goto LABEL_68;
      }
      SortNodeFromToken = g_pSystemDefaultSort;
      if ( !g_pSystemDefaultSort )
      {
        v88 = DefaultSortVersion(v87, v86);
        SystemLocaleHashNode = GetSystemLocaleHashNode(v89);
        g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v88, 0LL);
        SortNodeFromToken = g_pSystemDefaultSort;
        if ( !g_pSystemDefaultSort )
        {
          SortNodeFromToken = GetInvariantSort(v91);
          g_pSystemDefaultSort = SortNodeFromToken;
        }
      }
      v9 = v104;
    }
LABEL_101:
    if ( SortNodeFromToken )
      goto LABEL_102;
LABEL_92:
    v52 = 87;
LABEL_93:
    SetLastError_0(v52);
    return 0;
  }
  if ( (dwMapFlags & 0x20000000) != 0 )
  {
    if ( !lpDestStr || cchDest != 8 || v9 || lpSrcStr || (dwMapFlags & 0x9FFFFFFF) != 0 )
      goto LABEL_92;
    return SortGetToken(v13);
  }
  else if ( (dwMapFlags & 0x40000) != 0 )
  {
    if ( !lpDestStr || cchDest != 4 )
      goto LABEL_92;
    return SortGetHashCode(pszSrc, (__int64)lpDestStr, (__int64)lpVersionInformation, v102, sortHandle);
  }
  else if ( (dwMapFlags & 6) != 0 )
  {
    result = IgnoreCharacters(dwMapFlags & 0xBFFFF7FF, (_DWORD)lpSrcStr, v9, (_DWORD)lpDestStr, cchDest);
    v9 = result;
    if ( !result )
      return 0;
    if ( cchDest && (v16 & 0x800) != 0 )
    {
      v12 = lpDestStr;
      return ReverseBytes(v12, v9, lpDestStr, v15);
    }
  }
  else
  {
    if ( (dwMapFlags & 0x6F00000) == 0 )
    {
LABEL_13:
      if ( (v16 & 0x300) == 0 )
        goto LABEL_51;
      v17 = sortHandle;
      v18 = v16 & 0xFFFFF7FF;
      v113 = sortHandle;
      v112 = lpVersionInformation;
      v19 = lpVersionInformation;
      if ( sortHandle && (v13 || lpVersionInformation) )
        goto LABEL_92;
      if ( !lpVersionInformation )
      {
        if ( !g_definedDefaultSortVersion )
        {
          v108[0] = 32LL;
          memset(&v108[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v108) )
            {
              v73 = HIDWORD(v108[0]);
            }
            else
            {
              v73 = 256;
              HIDWORD(v108[0]) = 256;
            }
            dword_18026AE4C = v73 | 0xFF;
            dword_18026AE50 = v73 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v17 = sortHandle;
        }
        v10 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
        v19 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
        v112 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_18:
        if ( v18 != 512 && v18 != 256 )
          goto LABEL_111;
        if ( v19 )
        {
          if ( !g_definedDefaultSortVersion )
          {
            v109[0] = 32LL;
            memset(&v109[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v109) )
              {
                v92 = HIDWORD(v109[0]);
              }
              else
              {
                v92 = 256;
                HIDWORD(v109[0]) = 256;
              }
              dword_18026AE4C = v92 | 0xFF;
              dword_18026AE50 = v92 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              v19 = v112;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v17 = sortHandle;
          }
          if ( ((dword_18026AE4C ^ v19->dwNLSVersion) & 0xFFFFFF00) != 0 )
            goto LABEL_111;
        }
        if ( v19->dwNLSVersionInfoSize < 0x20 )
          v20 = &NLS_GUID_NULL;
        else
          v20 = (__int64 *)&v10[1].dwNLSVersion;
        v21 = *(_OWORD *)v20;
        v22 = *v20 - NLS_GUID_NULL;
        v116 = v21;
        if ( !v22 )
          v22 = *((_QWORD *)&v116 + 1);
        if ( v22 )
        {
LABEL_111:
          v54 = (STRSAFE_LPCWSTR *)&v113;
          if ( !v17 )
            v54 = 0LL;
          SortNode = GetSortNode((__int64)pszSrc, (__int64)v19, v54);
          if ( !SortNode )
            goto LABEL_92;
          v14 = (*((__int64 (__fastcall **)(PVOID, _QWORD, _WORD *, _QWORD, LPWSTR, int, LPVOID, LPARAM))SortNode + 29))(
                  SortNode,
                  v18 ^ 0x1000000,
                  v12,
                  (unsigned int)v104,
                  lpDestStr,
                  cchDest,
                  v114,
                  v113);
        }
        else
        {
          v23 = pszSrc;
          if ( pszSrc )
          {
            if ( *pszSrc )
            {
              v56 = pszSrc;
              v57 = 12;
              v58 = 10;
              do
              {
                if ( !v58 )
                  break;
                v59 = *v56;
                v60 = 2 * v57;
                if ( *v56 == 45 || v59 == 95 )
                  v61 = v58;
                else
                  v61 = v59 & 0xDF;
                ++v56;
                --v58;
                v57 = v61 ^ v60;
              }
              while ( *v56 );
              v62 = 85;
              NamedLocaleHashNode = *((_QWORD *)qword_18026D1F0 + (((_BYTE)v57 + BYTE1(v57)) & 0x7F));
              if ( NamedLocaleHashNode )
              {
                while ( 2 )
                {
                  v64 = *(__int16 **)(NamedLocaleHashNode + 24);
                  v65 = 85;
                  v66 = (__int16 *)v23;
                  while ( 1 )
                  {
                    v67 = *v66;
                    v68 = *v66;
                    if ( !*v66 )
                      break;
                    v69 = *v64;
                    if ( !*v64 )
                      break;
                    v70 = v67 | 0x20;
                    if ( (unsigned __int16)(v67 - 65) > 0x19u )
                      v70 = *v66;
                    v71 = v69 | 0x20;
                    if ( (unsigned __int16)(v69 - 65) > 0x19u )
                      v71 = *v64;
                    if ( v70 == 95 )
                      v70 = 45;
                    if ( v71 == 95 )
                      v71 = 45;
                    if ( v70 != v71 )
                      goto LABEL_243;
                    --v65;
                    ++v66;
                    ++v64;
                    if ( v65 <= 0 )
                    {
                      v68 = *v66;
                      break;
                    }
                  }
                  if ( !v68 && !*v64 )
                    goto LABEL_139;
LABEL_243:
                  NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 88);
                  v23 = pszSrc;
                  if ( NamedLocaleHashNode )
                    continue;
                  break;
                }
              }
              v93 = L"!x-sys-default-locale";
              v94 = (unsigned __int16 *)v23;
              while ( 1 )
              {
                v95 = *v94;
                v96 = v95;
                if ( !(_WORD)v95 )
                  break;
                v97 = *v93;
                if ( !*v93 )
                  break;
                v98 = v95 | 0x20;
                if ( (unsigned __int16)(v95 - 65) > 0x19u )
                  v98 = *v94;
                v99 = v97 | 0x20;
                if ( (unsigned __int16)(v97 - 65) > 0x19u )
                  v99 = *v93;
                if ( v98 == 95 )
                  v98 = 45;
                if ( v99 == 95 )
                  v99 = 45;
                v95 = v98 - (unsigned int)v99;
                if ( (_DWORD)v95 )
                  goto LABEL_139;
                --v62;
                ++v94;
                ++v93;
                if ( v62 <= 0 )
                {
                  v96 = *v94;
                  break;
                }
              }
              if ( !v96 && !*v93 )
                NamedLocaleHashNode = GetSystemLocaleHashNode(v95);
LABEL_139:
              if ( !NamedLocaleHashNode )
              {
                RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                NamedLocaleHashNode = FindNamedLocaleHashNode((__int64)pszSrc);
                if ( !NamedLocaleHashNode )
                  NamedLocaleHashNode = (__int64)MakeNamedLocaleHashNode(pszSrc, 0);
                RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              }
            }
            else
            {
              NamedLocaleHashNode = gpInvLocHashN;
            }
            if ( !NamedLocaleHashNode )
              goto LABEL_92;
          }
          v24 = &surrogateLowerCasing;
          v25 = qword_18026D2A8;
          v14 = v104;
          if ( (v16 & 0x100) == 0 )
            v24 = &surrogateUpperCasing;
          v110 = (LPARAM)v24;
          if ( v104 && v12 && (!cchDest || lpDestStr) )
          {
            if ( (v16 & 0x300) != 0 )
            {
              if ( v104 <= -1 )
                v14 = NlsStrLenW(v12) + 1;
              v15 = cchDest;
              if ( (v16 & 0x200) != 0 )
                v25 = qword_18026D2A0;
              if ( !cchDest )
                goto LABEL_47;
              if ( cchDest < v14 )
              {
                SetLastError_0(0x7Au);
                v14 = 0;
                goto LABEL_47;
              }
              v26 = v14 == 0;
              if ( v14 <= 0 )
              {
LABEL_48:
                if ( v26 )
                  return 0;
                if ( !v15 )
                  return v14;
                v16 &= 0x800u;
                v12 = lpDestStr;
                v9 = v14;
LABEL_51:
                if ( v16 != 2048 )
                {
                  if ( !v16 )
                    return v14;
LABEL_271:
                  v52 = 1004;
                  goto LABEL_93;
                }
                return ReverseBytes(v12, v9, lpDestStr, v15);
              }
              v27 = v110;
              v28 = v12 + 1;
              for ( j = 0LL; j < v14; ++j )
              {
                v30 = v12[j];
                if ( v30 == 0xD801 )
                {
                  lpDestStr[j] = -10239;
                  if ( v11 + 1 < v14 )
                  {
                    v100 = *v28;
                    v101 = j + 1;
                    if ( v100 >= *(_DWORD *)(v27 + 4) && v100 <= *(_DWORD *)(v27 + 8) )
                    {
                      ++v28;
                      ++v11;
                      ++j;
                      lpDestStr[v101] = *(_WORD *)v27 + v100;
                    }
                  }
                }
                else
                {
                  lpDestStr[j] = v30
                               + *(_WORD *)(v25
                                          + 2LL
                                          * ((v30 & 0xF)
                                           + (unsigned int)*(unsigned __int16 *)(v25
                                                                               + 2LL
                                                                               * (((unsigned __int8)v30 >> 4)
                                                                                + (unsigned int)*(unsigned __int16 *)(v25 + 2 * ((unsigned __int64)v30 >> 8))))));
                }
                ++v11;
                ++v28;
              }
            }
            else
            {
              SetLastError_0(0x3ECu);
              v14 = 0;
            }
          }
          else
          {
            SetLastError_0(0x57u);
            v14 = 0;
          }
        }
        v15 = cchDest;
LABEL_47:
        v26 = v14 == 0;
        goto LABEL_48;
      }
      if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
        goto LABEL_18;
LABEL_235:
      v52 = 122;
      goto LABEL_93;
    }
    result = MapChineseJapanese(dwMapFlags & 0xBEFFF4FF, (_DWORD)lpSrcStr, v9, (_DWORD)lpDestStr, cchDest);
    v14 = result;
    if ( !result )
      return 0;
    if ( cchDest )
    {
      v13 = pszSrc;
      v12 = lpDestStr;
      v9 = result;
      v104 = result;
      v16 &= 0xF90FFFFF;
      goto LABEL_13;
    }
  }
  return result;
}
