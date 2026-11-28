/*
 * XREFs of LCMapStringEx @ 0x180038BF0
 * Callers:
 *     CharLowerBuffW @ 0x1800355F0 (CharLowerBuffW.c)
 *     CharLowerW @ 0x180035D60 (CharLowerW.c)
 *     CharLowerA @ 0x180036BC0 (CharLowerA.c)
 *     CharUpperW @ 0x180036CC0 (CharUpperW.c)
 *     LCMapStringW @ 0x180038A90 (LCMapStringW.c)
 *     DnsHostnameToComputerNameExW @ 0x180100930 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     IsDefaultVersion @ 0x1800305E8 (IsDefaultVersion.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetInvariantSort @ 0x1800339EC (GetInvariantSort.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     FindNamedLocaleHashNode @ 0x180035660 (FindNamedLocaleHashNode.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetSortNodeFromToken @ 0x180066604 (GetSortNodeFromToken.c)
 *     QueryRegDefaultSortingVersion @ 0x180067D34 (QueryRegDefaultSortingVersion.c)
 *     SortGetToken @ 0x180069630 (SortGetToken.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180069854 (IsMinwinVersion.c)
 *     MapChineseJapanese @ 0x18007DD2C (MapChineseJapanese.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     IgnoreCharacters @ 0x1800CB24C (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800CB578 (ReverseBytes.c)
 *     SortGetHashCode @ 0x1800D1D24 (SortGetHashCode.c)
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
  LPNLSVERSIONINFO v9; // r14
  int v10; // ebx
  LPVOID v12; // r8
  LPCWSTR v14; // rdx
  unsigned int v15; // r13d
  int v16; // ecx
  DWORD v17; // edi
  LPARAM v18; // rcx
  unsigned int v19; // r9d
  __int64 *v20; // rax
  __int128 v21; // xmm0
  __int64 v22; // rax
  __int64 v23; // r11
  void *v24; // rax
  __int64 v25; // r14
  bool v26; // zf
  LPARAM v27; // r13
  LPCWSTR v28; // r10
  __int64 v29; // rax
  WCHAR v30; // r9
  int result; // eax
  LPARAM v32; // rax
  int v33; // edi
  LPNLSVERSIONINFO v34; // rcx
  __int64 *p_dwNLSVersion; // rax
  __int128 v36; // xmm0
  __int64 v37; // rax
  _WORD *v38; // r8
  __int16 v39; // dx
  int v40; // r9d
  __int16 v41; // cx
  char *SortHashNode; // r10
  unsigned int v43; // r8d
  WCHAR *v44; // r9
  unsigned __int16 *v45; // r11
  int v46; // ebx
  WCHAR v47; // r8
  WCHAR v48; // ax
  unsigned __int16 v49; // dx
  unsigned __int16 v50; // cx
  int v51; // edx
  unsigned __int16 v52; // cx
  int v53; // r8d
  DWORD v54; // ecx
  __int64 NamedLocaleHashNode; // r14
  char *SortNodeFromToken; // rax
  unsigned __int16 **v57; // r8
  __int64 (__fastcall **SortNode)(PVOID, __int64, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM); // rax
  __int64 v59; // rdx
  __int64 v60; // rax
  int v61; // eax
  int RegDefaultSortingVersion; // eax
  int v63; // ecx
  __int64 v64; // rcx
  int v65; // eax
  int v66; // ecx
  int v67; // r11d
  const wchar_t *v68; // r10
  unsigned __int16 *v69; // r8
  unsigned __int16 v70; // r9
  unsigned __int16 v71; // ax
  wchar_t v72; // dx
  unsigned __int16 v73; // cx
  int v74; // edx
  unsigned __int16 v75; // cx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rbx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 SystemLocaleHashNode; // rax
  int v84; // eax
  int v85; // ecx
  int v86; // edx
  __int64 v87; // r9
  unsigned int v88; // [rsp+50h] [rbp-B0h]
  int v89; // [rsp+50h] [rbp-B0h]
  WCHAR *v90; // [rsp+58h] [rbp-A8h]
  _QWORD v91[4]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v92[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v93[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v94[4]; // [rsp+C8h] [rbp-38h] BYREF
  LPARAM v95; // [rsp+E8h] [rbp-18h]
  LPNLSVERSIONINFO v96; // [rsp+F0h] [rbp-10h]
  PVOID Context; // [rsp+F8h] [rbp-8h] BYREF
  LPNLSVERSIONINFO v98; // [rsp+100h] [rbp+0h]
  LPARAM v99; // [rsp+108h] [rbp+8h] BYREF
  __int128 v100; // [rsp+110h] [rbp+10h]
  __int128 v101; // [rsp+120h] [rbp+20h]

  v9 = lpVersionInformation;
  v10 = 0;
  v12 = lpReserved;
  v90 = (WCHAR *)lpLocaleName;
  v14 = lpLocaleName;
  v15 = cchSrc;
  v16 = 0;
  if ( (!cchSrc || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 || cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_100;
  if ( lpSrcStr == lpDestStr )
  {
    if ( (dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0 )
      goto LABEL_100;
    v16 = 0;
  }
  v17 = dwMapFlags & 0xBFFFFFFF;
  if ( (v17 & 0x26F40F06) == 0 )
    goto LABEL_216;
  if ( (v17 & 0x400) != 0 )
  {
    v32 = sortHandle;
    v33 = v17 ^ 0x8000000;
    v95 = sortHandle;
    v96 = lpVersionInformation;
    if ( sortHandle && (v14 || lpVersionInformation) )
      goto LABEL_100;
    if ( lpVersionInformation )
    {
      v34 = lpVersionInformation;
      if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
        goto LABEL_199;
      v14 = v90;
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
          RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v91);
          v63 = HIDWORD(v91[0]);
          if ( !RegDefaultSortingVersion )
            v63 = 256;
          HIDWORD(v91[0]) = v63;
          dword_1802660D4 = v63 | 0xFF;
          dword_1802660D8 = v63 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        v32 = sortHandle;
        v14 = v90;
        v12 = lpReserved;
      }
      v9 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v96 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v34 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    }
    if ( v32 )
    {
      SortNodeFromToken = (char *)GetSortNodeFromToken(v32, v14);
LABEL_109:
      SortHashNode = SortNodeFromToken;
      goto LABEL_89;
    }
    if ( v9->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v34[1].dwNLSVersion;
    v36 = *(_OWORD *)p_dwNLSVersion;
    v37 = *p_dwNLSVersion - NLS_GUID_NULL;
    v100 = v36;
    if ( !v37 )
      v37 = *((_QWORD *)&v100 + 1);
    if ( v37 )
    {
      v90 = 0LL;
      if ( v9->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v9) )
      {
        SetLastError_0(0x57u);
        goto LABEL_100;
      }
      goto LABEL_120;
    }
    if ( v14 )
    {
      if ( *v14 )
      {
        if ( *v14 != 33 )
          goto LABEL_67;
        v67 = 85;
        v68 = L"!x-sys-default-locale";
        v69 = (unsigned __int16 *)v14;
        while ( 1 )
        {
          v70 = *v69;
          v71 = *v69;
          if ( !*v69 )
            break;
          v72 = *v68;
          if ( !*v68 )
            break;
          v73 = v72 | 0x20;
          if ( (unsigned __int16)(v72 - 65) > 0x19u )
            v73 = *v68;
          v74 = v73;
          v75 = v70 | 0x20;
          if ( (unsigned __int16)(v70 - 65) > 0x19u )
            v75 = *v69;
          if ( v75 != v74 )
            goto LABEL_182;
          --v67;
          ++v69;
          ++v68;
          if ( v67 <= 0 )
          {
            v71 = *v69;
            break;
          }
        }
        if ( v71 || *v68 )
        {
LABEL_182:
          v14 = v90;
          goto LABEL_67;
        }
        if ( !(unsigned int)IsDefaultVersion((__int64)v9) )
        {
          v14 = *(LPCWSTR *)(GetSystemLocaleHashNode(v77, v76, v78) + 24);
          v90 = (WCHAR *)v14;
          goto LABEL_67;
        }
        SortHashNode = (char *)g_pSystemDefaultSort;
        if ( !g_pSystemDefaultSort )
        {
          v79 = DefaultSortVersion(v77);
          SystemLocaleHashNode = GetSystemLocaleHashNode(v81, v80, v82);
          g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v79, 0LL);
          SortHashNode = (char *)g_pSystemDefaultSort;
          if ( !g_pSystemDefaultSort )
          {
            SortNodeFromToken = (char *)GetInvariantSort();
            g_pSystemDefaultSort = (__int64)SortNodeFromToken;
            goto LABEL_109;
          }
        }
LABEL_89:
        v12 = lpReserved;
        if ( SortHashNode )
        {
LABEL_90:
          result = (*((__int64 (__fastcall **)(char *, _QWORD, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM))SortHashNode
                    + 28))(
                     SortHashNode,
                     v33 & 0xFFFFF3FF,
                     lpSrcStr,
                     v15,
                     lpDestStr,
                     cchDest,
                     v12,
                     v95);
          v15 = result;
          if ( !result )
            return 0;
          if ( cchDest && (v33 & 0x800) != 0 )
          {
            lpSrcStr = lpDestStr;
            return ReverseBytes(lpSrcStr, v15, lpDestStr, (unsigned int)cchDest);
          }
          return result;
        }
LABEL_100:
        v54 = 87;
LABEL_101:
        SetLastError_0(v54);
        return 0;
      }
      if ( !g_definedDefaultSortVersion )
      {
        v92[0] = 32LL;
        memset(&v92[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          v65 = QueryRegDefaultSortingVersion(v92);
          v66 = HIDWORD(v92[0]);
          if ( !v65 )
            v66 = 256;
          HIDWORD(v92[0]) = v66;
          dword_1802660D4 = v66 | 0xFF;
          dword_1802660D8 = v66 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          v9 = v96;
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        v14 = v90;
        v12 = lpReserved;
      }
      if ( ((dword_1802660D4 ^ v9->dwNLSVersion) & 0xFFFFFF00) == 0 )
      {
        SortHashNode = (char *)g_pInvariantSort;
        Context = (PVOID)g_pInvariantSort;
        if ( g_pInvariantSort )
          goto LABEL_90;
        RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
        SortHashNode = (char *)Context;
        goto LABEL_89;
      }
    }
    else
    {
      v64 = *(_QWORD *)(GetCurrentNlsCache(v34, 0LL) + 16);
      if ( !v64 )
        goto LABEL_100;
      v14 = *(LPCWSTR *)(v64 + 24);
      v90 = (WCHAR *)v14;
    }
LABEL_67:
    if ( v14 )
    {
      v38 = v14;
      v39 = 12;
      v40 = 10;
      if ( *v90 )
      {
        do
        {
          if ( !v40 )
            break;
          v41 = *v38++ & 0xDF;
          --v40;
          v39 = (2 * v39) ^ v41;
        }
        while ( *v38 );
      }
      SortHashNode = (char *)g_pSortHash[(((unsigned __int8)BYTE1(v9->dwNLSVersion) ^ (unsigned __int8)v39)
                                        + ((unsigned __int16)((v9->dwNLSVersion >> 8) ^ v39) >> 8)) & 0x7F];
      if ( SortHashNode )
      {
        v43 = v9->dwNLSVersion & 0xFFFFFF00;
        do
        {
          if ( v43 == (*((_DWORD *)SortHashNode + 54) & 0xFFFFFF00) )
          {
            v44 = v90;
            v45 = (unsigned __int16 *)(SortHashNode + 16);
            v46 = 85;
            while ( 1 )
            {
              v47 = *v44;
              v48 = *v44;
              if ( !*v44 )
                break;
              v49 = *v45;
              if ( !*v45 )
                break;
              v50 = v49 | 0x20;
              if ( (unsigned __int16)(v49 - 65) > 0x19u )
                v50 = *v45;
              v51 = v50;
              v52 = v47 | 0x20;
              if ( (unsigned __int16)(v47 - 65) > 0x19u )
                v52 = *v44;
              v53 = v52 - v51;
              if ( v52 != v51 )
                goto LABEL_140;
              --v46;
              ++v44;
              ++v45;
              if ( v46 <= 0 )
              {
                v48 = *v44;
                break;
              }
            }
            if ( !v48 && !*v45 )
              break;
            v53 = -1;
            if ( v48 )
              v53 = 1;
LABEL_140:
            if ( !v53 )
              break;
            v43 = v9->dwNLSVersion & 0xFFFFFF00;
          }
          SortHashNode = (char *)*((_QWORD *)SortHashNode + 1);
        }
        while ( SortHashNode );
LABEL_88:
        if ( SortHashNode )
          goto LABEL_89;
        goto LABEL_147;
      }
      goto LABEL_147;
    }
LABEL_120:
    SortHashNode = (char *)g_pSortGuidHash[((unsigned __int8)v9[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v9->dwNLSVersion)) & 0x7F];
    if ( SortHashNode )
    {
      do
      {
        if ( (v9->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)SortHashNode + 54) & 0xFFFFFF00) )
        {
          v60 = *(_QWORD *)&v9[1].dwNLSVersion - *((_QWORD *)SortHashNode + 25);
          if ( !v60 )
            v60 = *(_QWORD *)&v9[2].dwNLSVersionInfoSize - *((_QWORD *)SortHashNode + 26);
          if ( !v60 )
            break;
        }
        SortHashNode = (char *)*((_QWORD *)SortHashNode + 24);
      }
      while ( SortHashNode );
      goto LABEL_88;
    }
LABEL_147:
    SortHashNode = (char *)MakeSortHashNode(v90);
    goto LABEL_89;
  }
  if ( (v17 & 0x20000000) != 0 )
  {
    if ( !lpDestStr || cchDest != 8 || cchSrc || lpSrcStr || (v17 & 0xDFFFFFFF) != 0 )
      goto LABEL_100;
    return SortGetToken(v90);
  }
  else if ( (v17 & 0x40000) != 0 )
  {
    if ( !lpDestStr || cchDest != 4 )
      goto LABEL_100;
    return SortGetHashCode(
             (_DWORD)v90,
             (v17 ^ 0x8000000) & 0xFFFBFFFF,
             (_DWORD)lpSrcStr,
             cchSrc,
             (__int64)lpDestStr,
             (__int64)lpVersionInformation);
  }
  else if ( (v17 & 6) != 0 )
  {
    result = IgnoreCharacters(v17 & 0xFFFFF7FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
    v15 = result;
    if ( !result )
      return 0;
    if ( cchDest && (v17 & 0x800) != 0 )
    {
      lpSrcStr = lpDestStr;
      return ReverseBytes(lpSrcStr, v15, lpDestStr, (unsigned int)cchDest);
    }
  }
  else
  {
    if ( (v17 & 0x6F00000) == 0 )
    {
LABEL_13:
      if ( (v17 & 0x300) == 0 )
        goto LABEL_50;
      v18 = sortHandle;
      v19 = v17 & 0xFFFFF7FF;
      v99 = sortHandle;
      v98 = lpVersionInformation;
      v88 = v17 & 0xFFFFF7FF;
      if ( sortHandle && (v14 || lpVersionInformation) )
        goto LABEL_100;
      if ( !lpVersionInformation )
      {
        if ( !g_definedDefaultSortVersion )
        {
          v93[0] = 32LL;
          memset(&v93[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion(v93) )
            {
              v61 = HIDWORD(v93[0]);
            }
            else
            {
              v61 = 256;
              HIDWORD(v93[0]) = 256;
            }
            dword_1802660D4 = v61 | 0xFF;
            dword_1802660D8 = v61 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v19 = v17 & 0xFFFFF7FF;
          v18 = sortHandle;
        }
        v9 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
        v98 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_18:
        if ( ((v19 - 256) & 0xFFFFFEFF) != 0 )
          goto LABEL_113;
        if ( v9 )
        {
          if ( !g_definedDefaultSortVersion )
          {
            v94[0] = 32LL;
            memset(&v94[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              v84 = QueryRegDefaultSortingVersion(v94);
              v85 = HIDWORD(v94[0]);
              if ( !v84 )
                v85 = 256;
              HIDWORD(v94[0]) = v85;
              dword_1802660D4 = v85 | 0xFF;
              dword_1802660D8 = v85 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              v9 = v98;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            LOWORD(v19) = v17 & 0xF7FF;
            v18 = sortHandle;
          }
          if ( ((dword_1802660D4 ^ v9->dwNLSVersion) & 0xFFFFFF00) != 0 )
            goto LABEL_113;
        }
        if ( v9->dwNLSVersionInfoSize < 0x20 )
          v20 = &NLS_GUID_NULL;
        else
          v20 = (__int64 *)&v9[1].dwNLSVersion;
        v21 = *(_OWORD *)v20;
        v22 = *v20 - NLS_GUID_NULL;
        v101 = v21;
        if ( !v22 )
          v22 = *((_QWORD *)&v101 + 1);
        if ( v22 )
        {
LABEL_113:
          v57 = (unsigned __int16 **)&v99;
          if ( !v18 )
            v57 = 0LL;
          SortNode = (__int64 (__fastcall **)(PVOID, __int64, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM))GetSortNode(v90, (__int64)v9, v57);
          if ( !SortNode )
            goto LABEL_100;
          v59 = v88;
          LODWORD(v59) = v88 ^ 0x1000000;
          v16 = SortNode[29](SortNode, v59, lpSrcStr, v15, lpDestStr, cchDest, lpReserved, v99);
        }
        else
        {
          if ( v90 )
          {
            if ( *v90 )
            {
              NamedLocaleHashNode = FindNamedLocaleHashNode((__int64)v90);
              if ( !NamedLocaleHashNode )
              {
                RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                NamedLocaleHashNode = FindNamedLocaleHashNode((__int64)v90);
                if ( !NamedLocaleHashNode )
                  NamedLocaleHashNode = (__int64)MakeNamedLocaleHashNode((char *)v90, 0);
                RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              }
              LOWORD(v19) = v17 & 0xF7FF;
            }
            else
            {
              NamedLocaleHashNode = gpInvLocHashN;
            }
            if ( !NamedLocaleHashNode )
              goto LABEL_100;
          }
          v23 = qword_180268530;
          v24 = &surrogateLowerCasing;
          v16 = v15;
          if ( (v19 & 0x100) == 0 )
            v24 = &surrogateUpperCasing;
          v89 = v15;
          v95 = (LPARAM)v24;
          if ( v15 && lpSrcStr && (!cchDest || lpDestStr) )
          {
            if ( (v19 & 0x300) != 0 )
            {
              if ( (int)v15 <= -1 )
              {
                v16 = NlsStrLenW(lpSrcStr) + 1;
                v89 = v16;
              }
              if ( (v19 & 0x200) != 0 )
                v23 = qword_180268528;
              if ( cchDest )
              {
                if ( cchDest < v16 )
                {
                  SetLastError_0(0x7Au);
                  v16 = 0;
                }
                else
                {
                  v25 = v16;
                  v26 = v16 == 0;
                  if ( v16 <= 0 )
                    goto LABEL_47;
                  v27 = v95;
                  v28 = lpSrcStr + 1;
                  v29 = 0LL;
                  do
                  {
                    v30 = lpSrcStr[v29];
                    if ( v30 == 0xD801 )
                    {
                      lpDestStr[v29] = -10239;
                      if ( v10 + 1 < v16 )
                      {
                        v86 = *v28;
                        v87 = v29 + 1;
                        if ( v86 >= *(_DWORD *)(v27 + 4) && v86 <= *(_DWORD *)(v27 + 8) )
                        {
                          ++v28;
                          ++v10;
                          ++v29;
                          lpDestStr[v87] = *(_WORD *)v27 + v86;
                        }
                      }
                    }
                    else
                    {
                      v16 = v89;
                      lpDestStr[v29] = v30
                                     + *(_WORD *)(v23
                                                + 2LL
                                                * ((v30 & 0xF)
                                                 + (unsigned int)*(unsigned __int16 *)(v23
                                                                                     + 2LL
                                                                                     * (((unsigned __int8)v30 >> 4)
                                                                                      + (unsigned int)*(unsigned __int16 *)(v23 + 2 * ((unsigned __int64)v30 >> 8))))));
                    }
                    ++v10;
                    ++v29;
                    ++v28;
                  }
                  while ( v29 < v25 );
                }
              }
            }
            else
            {
              SetLastError_0(0x3ECu);
              v16 = 0;
            }
          }
          else
          {
            SetLastError_0(0x57u);
            v16 = 0;
          }
        }
        v26 = v16 == 0;
LABEL_47:
        if ( !v26 )
        {
          if ( !cchDest )
            return v16;
          v17 &= 0x800u;
          lpSrcStr = lpDestStr;
          v15 = v16;
LABEL_50:
          if ( v17 != 2048 )
          {
            if ( !v17 )
              return v16;
LABEL_216:
            v54 = 1004;
            goto LABEL_101;
          }
          return ReverseBytes(lpSrcStr, v15, lpDestStr, (unsigned int)cchDest);
        }
        return 0;
      }
      if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
        goto LABEL_18;
LABEL_199:
      v54 = 122;
      goto LABEL_101;
    }
    result = MapChineseJapanese(v17 & 0xFEFFF4FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
    v16 = result;
    if ( !result )
      return 0;
    if ( cchDest )
    {
      v14 = v90;
      lpSrcStr = lpDestStr;
      v15 = result;
      v17 &= 0xF90FFFFF;
      goto LABEL_13;
    }
  }
  return result;
}
