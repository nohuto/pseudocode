/*
 * XREFs of LCMapStringEx @ 0x180013B10
 * Callers:
 *     CharUpperBuffW @ 0x1800103D0 (CharUpperBuffW.c)
 *     CharLowerBuffW @ 0x180010B00 (CharLowerBuffW.c)
 *     CharLowerW @ 0x180011510 (CharLowerW.c)
 *     CharLowerA @ 0x1800115E0 (CharLowerA.c)
 *     CharUpperW @ 0x1800116D0 (CharUpperW.c)
 *     LCMapStringW @ 0x180013940 (LCMapStringW.c)
 *     DnsHostnameToComputerNameExW @ 0x1800E9480 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     IgnoreCharacters @ 0x180001534 (IgnoreCharacters.c)
 *     FindNamedLocaleHashNode @ 0x1800105E0 (FindNamedLocaleHashNode.c)
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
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
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 *     IsDefaultVersion @ 0x180066394 (IsDefaultVersion.c)
 *     SortGetToken @ 0x180068120 (SortGetToken.c)
 *     MapChineseJapanese @ 0x18006E3C0 (MapChineseJapanese.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ReverseBytes @ 0x1800B444C (ReverseBytes.c)
 *     SortGetHashCode @ 0x1800BA70C (SortGetHashCode.c)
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
  LPNLSVERSIONINFO v9; // r15
  int v10; // ebx
  LPVOID v12; // r8
  LPCWSTR v14; // rdx
  unsigned int v15; // r13d
  int v16; // ecx
  unsigned int v17; // r12d
  DWORD v18; // edi
  LPARAM v19; // rcx
  unsigned int v20; // r9d
  __int64 *v21; // rax
  __int128 v22; // xmm1
  __int64 v23; // rax
  __int64 v24; // r11
  void *v25; // rax
  __int64 v26; // r15
  bool v27; // zf
  LPARAM v28; // r13
  LPCWSTR v29; // r10
  __int64 v30; // rax
  WCHAR v31; // r9
  int result; // eax
  LPARAM v33; // rax
  int v34; // edi
  LPNLSVERSIONINFO v35; // rcx
  __int64 *p_dwNLSVersion; // rax
  __int128 v37; // xmm1
  __int64 v38; // rax
  _WORD *v39; // r8
  __int16 v40; // dx
  int v41; // r10d
  __int16 v42; // cx
  char *SortHashNode; // r10
  unsigned int v44; // r8d
  WCHAR *v45; // r8
  unsigned __int16 *v46; // r11
  int v47; // ebx
  WCHAR v48; // dx
  WCHAR v49; // ax
  unsigned __int16 v50; // r9
  unsigned __int16 v51; // cx
  int v52; // edx
  unsigned __int16 v53; // cx
  DWORD v54; // ecx
  WCHAR *v55; // r8
  __int16 v56; // dx
  int v57; // r10d
  __int16 v58; // cx
  __int64 v59; // rcx
  unsigned __int16 *v60; // r10
  int v61; // r15d
  WCHAR *v62; // r11
  WCHAR v63; // r8
  WCHAR v64; // ax
  unsigned __int16 v65; // dx
  unsigned __int16 v66; // cx
  int v67; // edx
  unsigned __int16 v68; // cx
  int v69; // r8d
  __int64 v70; // rcx
  __int64 SortNodeFromToken; // rax
  __int64 *v72; // r8
  __int64 (__fastcall **SortNode)(PVOID, __int64, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM); // rax
  __int64 v74; // rdx
  __int64 v75; // rax
  int v76; // eax
  __int64 v77; // rcx
  int v78; // eax
  int v79; // ecx
  __int64 v80; // rcx
  int RegDefaultSortingVersion; // eax
  int v82; // ecx
  int v83; // r11d
  const wchar_t *v84; // r8
  unsigned __int16 *v85; // r10
  unsigned __int16 v86; // r9
  unsigned __int16 v87; // ax
  wchar_t v88; // dx
  unsigned __int16 v89; // cx
  int v90; // edx
  unsigned __int16 v91; // cx
  __int64 *v92; // rbx
  __int64 SystemLocaleHashNode; // rax
  int v94; // eax
  int v95; // ecx
  WCHAR *v96; // r10
  const wchar_t *v97; // r8
  int v98; // r15d
  WCHAR v99; // r11
  WCHAR v100; // ax
  wchar_t v101; // dx
  unsigned __int16 v102; // cx
  int v103; // edx
  unsigned __int16 v104; // cx
  __int64 v105; // rax
  __int64 NamedLocaleHashNode; // rax
  int v107; // edx
  unsigned int v108; // [rsp+50h] [rbp-B0h]
  int v109; // [rsp+50h] [rbp-B0h]
  WCHAR *pszSrc; // [rsp+58h] [rbp-A8h]
  LPNLSVERSIONINFO v111; // [rsp+60h] [rbp-A0h]
  __int64 i; // [rsp+60h] [rbp-A0h]
  __int64 v113; // [rsp+60h] [rbp-A0h]
  _QWORD v114[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v115[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v116[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v117[4]; // [rsp+D0h] [rbp-30h] BYREF
  LPARAM v118; // [rsp+F0h] [rbp-10h]
  PVOID Context; // [rsp+F8h] [rbp-8h] BYREF
  LPNLSVERSIONINFO v120; // [rsp+100h] [rbp+0h]
  LPARAM v121; // [rsp+108h] [rbp+8h] BYREF
  __int128 v122; // [rsp+110h] [rbp+10h]
  __int128 v123; // [rsp+120h] [rbp+20h]

  v9 = lpVersionInformation;
  v10 = 0;
  v12 = lpReserved;
  pszSrc = (WCHAR *)lpLocaleName;
  v14 = lpLocaleName;
  v15 = cchSrc;
  v16 = 0;
  if ( (!cchSrc || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 )
    goto LABEL_101;
  v17 = cchDest;
  if ( cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_101;
  if ( lpSrcStr == lpDestStr )
  {
    if ( (dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0 )
      goto LABEL_101;
    v16 = 0;
  }
  v18 = dwMapFlags & 0xBFFFFFFF;
  if ( (v18 & 0x26F40F06) == 0 )
  {
LABEL_169:
    v54 = 1004;
    goto LABEL_102;
  }
  if ( (v18 & 0x400) != 0 )
  {
    v33 = sortHandle;
    v34 = v18 ^ 0x8000000;
    v118 = sortHandle;
    v111 = lpVersionInformation;
    if ( sortHandle )
    {
      if ( v14 || lpVersionInformation )
        goto LABEL_101;
    }
    else if ( lpVersionInformation )
    {
      v35 = lpVersionInformation;
      if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
        goto LABEL_176;
      v14 = pszSrc;
LABEL_59:
      if ( v33 )
      {
        SortNodeFromToken = GetSortNodeFromToken(v33);
LABEL_125:
        SortHashNode = (char *)SortNodeFromToken;
        goto LABEL_90;
      }
      if ( v9->dwNLSVersionInfoSize < 0x20 )
        p_dwNLSVersion = &NLS_GUID_NULL;
      else
        p_dwNLSVersion = (__int64 *)&v35[1].dwNLSVersion;
      v37 = *(_OWORD *)p_dwNLSVersion;
      v38 = *p_dwNLSVersion - NLS_GUID_NULL;
      v122 = v37;
      if ( !v38 )
        v38 = *((_QWORD *)&v122 + 1);
      if ( v38 )
      {
        pszSrc = 0LL;
        if ( v9->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v9) )
        {
          SetLastError_0(0x57u);
          goto LABEL_101;
        }
        goto LABEL_136;
      }
      if ( v14 )
      {
        if ( *v14 )
        {
          if ( *v14 != 33 )
            goto LABEL_68;
          v83 = 85;
          v84 = L"!x-sys-default-locale";
          v85 = (unsigned __int16 *)v14;
          while ( 1 )
          {
            v86 = *v85;
            v87 = *v85;
            if ( !*v85 )
              break;
            v88 = *v84;
            if ( !*v84 )
              break;
            v89 = v88 | 0x20;
            if ( (unsigned __int16)(v88 - 65) > 0x19u )
              v89 = *v84;
            v90 = v89;
            v91 = v86 | 0x20;
            if ( (unsigned __int16)(v86 - 65) > 0x19u )
              v91 = *v85;
            if ( v91 != v90 )
              goto LABEL_204;
            --v83;
            ++v85;
            ++v84;
            if ( v83 <= 0 )
            {
              v87 = *v85;
              break;
            }
          }
          if ( v87 || *v84 )
          {
LABEL_204:
            v14 = pszSrc;
            goto LABEL_68;
          }
          if ( !(unsigned int)IsDefaultVersion(v9) )
          {
            v14 = *(LPCWSTR *)(GetSystemLocaleHashNode() + 24);
            pszSrc = (WCHAR *)v14;
            goto LABEL_68;
          }
          SortHashNode = (char *)g_pSystemDefaultSort;
          if ( !g_pSystemDefaultSort )
          {
            v92 = (__int64 *)DefaultSortVersion();
            SystemLocaleHashNode = GetSystemLocaleHashNode();
            g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v92, 0LL);
            SortHashNode = (char *)g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              SortNodeFromToken = (__int64)GetInvariantSort();
              g_pSystemDefaultSort = SortNodeFromToken;
              goto LABEL_125;
            }
          }
LABEL_90:
          v12 = lpReserved;
          if ( !SortHashNode )
            goto LABEL_101;
          goto LABEL_91;
        }
        if ( !g_definedDefaultSortVersion )
        {
          v115[0] = 32LL;
          memset(&v115[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v115);
            v82 = HIDWORD(v115[0]);
            if ( !RegDefaultSortingVersion )
              v82 = 256;
            HIDWORD(v115[0]) = v82;
            dword_18023D0CC = v82 | 0xFF;
            dword_18023D0D0 = v82 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
            v9 = v111;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v14 = pszSrc;
          v12 = lpReserved;
        }
        if ( ((dword_18023D0CC ^ v9->dwNLSVersion) & 0xFFFFFF00) == 0 )
        {
          SortHashNode = (char *)g_pInvariantSort;
          Context = (PVOID)g_pInvariantSort;
          if ( g_pInvariantSort )
          {
LABEL_91:
            result = (*((__int64 (__fastcall **)(char *, _QWORD, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM))SortHashNode
                      + 28))(
                       SortHashNode,
                       v34 & 0xFFFFF3FF,
                       lpSrcStr,
                       v15,
                       lpDestStr,
                       cchDest,
                       v12,
                       v118);
            v15 = result;
            if ( !result )
              return 0;
            if ( cchDest && (v34 & 0x800) != 0 )
            {
              lpSrcStr = lpDestStr;
              return ReverseBytes(lpSrcStr, v15, lpDestStr, v17);
            }
            return result;
          }
          RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
          SortHashNode = (char *)Context;
          goto LABEL_90;
        }
      }
      else
      {
        v80 = *(_QWORD *)(GetCurrentNlsCache(v35) + 16);
        if ( !v80 )
          goto LABEL_101;
        v14 = *(LPCWSTR *)(v80 + 24);
        pszSrc = (WCHAR *)v14;
      }
LABEL_68:
      if ( v14 )
      {
        v39 = v14;
        v40 = 12;
        v41 = 10;
        if ( *pszSrc )
        {
          do
          {
            if ( !v41 )
              break;
            v42 = *v39++ & 0xDF;
            --v41;
            v40 = (2 * v40) ^ v42;
          }
          while ( *v39 );
        }
        SortHashNode = (char *)g_pSortHash[(((unsigned __int8)BYTE1(v9->dwNLSVersion) ^ (unsigned __int8)v40)
                                          + ((unsigned __int16)((v9->dwNLSVersion >> 8) ^ v40) >> 8)) & 0x7F];
        if ( SortHashNode )
        {
          v44 = v9->dwNLSVersion & 0xFFFFFF00;
          while ( v44 != (*((_DWORD *)SortHashNode + 54) & 0xFFFFFF00) )
          {
LABEL_159:
            SortHashNode = (char *)*((_QWORD *)SortHashNode + 1);
            if ( !SortHashNode )
              goto LABEL_89;
          }
          v45 = pszSrc;
          v46 = (unsigned __int16 *)(SortHashNode + 16);
          v47 = 85;
          while ( 1 )
          {
            v48 = *v45;
            v49 = *v45;
            if ( !*v45 )
              break;
            v50 = *v46;
            if ( !*v46 )
              break;
            v51 = v48 | 0x20;
            if ( (unsigned __int16)(v48 - 65) > 0x19u )
              v51 = *v45;
            v52 = v51;
            v53 = v50 | 0x20;
            if ( (unsigned __int16)(v50 - 65) > 0x19u )
              v53 = *v46;
            if ( v52 != v53 )
              goto LABEL_158;
            --v47;
            ++v45;
            ++v46;
            if ( v47 <= 0 )
            {
              v49 = *v45;
              break;
            }
          }
          if ( v49 || *v46 )
          {
LABEL_158:
            v44 = v9->dwNLSVersion & 0xFFFFFF00;
            goto LABEL_159;
          }
LABEL_89:
          if ( SortHashNode )
            goto LABEL_90;
          goto LABEL_168;
        }
        goto LABEL_168;
      }
LABEL_136:
      SortHashNode = (char *)g_pSortGuidHash[((unsigned __int8)v9[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v9->dwNLSVersion)) & 0x7F];
      if ( SortHashNode )
      {
        do
        {
          if ( (v9->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)SortHashNode + 54) & 0xFFFFFF00) )
          {
            v75 = *(_QWORD *)&v9[1].dwNLSVersion - *((_QWORD *)SortHashNode + 25);
            if ( !v75 )
              v75 = *(_QWORD *)&v9[2].dwNLSVersionInfoSize - *((_QWORD *)SortHashNode + 26);
            if ( !v75 )
              break;
          }
          SortHashNode = (char *)*((_QWORD *)SortHashNode + 24);
        }
        while ( SortHashNode );
        goto LABEL_89;
      }
LABEL_168:
      SortHashNode = (char *)MakeSortHashNode(pszSrc);
      goto LABEL_90;
    }
    if ( !g_definedDefaultSortVersion )
    {
      v114[0] = 32LL;
      memset(&v114[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        v78 = QueryRegDefaultSortingVersion(v114);
        v79 = HIDWORD(v114[0]);
        if ( !v78 )
          v79 = 256;
        HIDWORD(v114[0]) = v79;
        dword_18023D0CC = v79 | 0xFF;
        dword_18023D0D0 = v79 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v33 = sortHandle;
      v14 = pszSrc;
      v12 = lpReserved;
    }
    v9 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v111 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v35 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_59;
  }
  if ( (v18 & 0x20000000) != 0 )
  {
    if ( lpDestStr && cchDest == 8 && !cchSrc && !lpSrcStr && (v18 & 0xDFFFFFFF) == 0 )
      return SortGetToken(pszSrc);
    goto LABEL_101;
  }
  if ( (v18 & 0x40000) != 0 )
  {
    if ( lpDestStr && cchDest == 4 )
      return SortGetHashCode(
               (_DWORD)pszSrc,
               (v18 ^ 0x8000000) & 0xFFFBFFFF,
               (_DWORD)lpSrcStr,
               cchSrc,
               (__int64)lpDestStr,
               (__int64)lpVersionInformation);
    goto LABEL_101;
  }
  if ( (v18 & 6) != 0 )
  {
    result = IgnoreCharacters(v18 & 0xFFFFF7FF, (__int64)lpSrcStr, (unsigned int)cchSrc, (__int64)lpDestStr, cchDest);
    v15 = result;
    if ( !result )
      return 0;
    if ( cchDest && (v18 & 0x800) != 0 )
    {
      lpSrcStr = lpDestStr;
      return ReverseBytes(lpSrcStr, v15, lpDestStr, v17);
    }
  }
  else
  {
    if ( (v18 & 0x6F00000) == 0 )
    {
LABEL_13:
      if ( (v18 & 0x300) == 0 )
        goto LABEL_51;
      v19 = sortHandle;
      v20 = v18 & 0xFFFFF7FF;
      v121 = sortHandle;
      v120 = lpVersionInformation;
      v108 = v18 & 0xFFFFF7FF;
      if ( sortHandle )
      {
        if ( v14 || lpVersionInformation )
          goto LABEL_101;
        goto LABEL_16;
      }
      if ( !lpVersionInformation )
      {
LABEL_16:
        if ( !g_definedDefaultSortVersion )
        {
          v116[0] = 32LL;
          memset(&v116[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion(v116) )
            {
              v76 = HIDWORD(v116[0]);
            }
            else
            {
              v76 = 256;
              HIDWORD(v116[0]) = 256;
            }
            dword_18023D0CC = v76 | 0xFF;
            dword_18023D0D0 = v76 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v20 = v18 & 0xFFFFF7FF;
          v19 = sortHandle;
        }
        v9 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
        v120 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
        goto LABEL_18;
      }
      if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
      {
LABEL_18:
        if ( ((v20 - 256) & 0xFFFFFEFF) == 0 )
        {
          if ( !v9 )
            goto LABEL_22;
          if ( !g_definedDefaultSortVersion )
          {
            v117[0] = 32LL;
            memset(&v117[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              v94 = QueryRegDefaultSortingVersion(v117);
              v95 = HIDWORD(v117[0]);
              if ( !v94 )
                v95 = 256;
              HIDWORD(v117[0]) = v95;
              dword_18023D0CC = v95 | 0xFF;
              dword_18023D0D0 = v95 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              v9 = v120;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            LOWORD(v20) = v18 & 0xF7FF;
            v19 = sortHandle;
          }
          if ( ((dword_18023D0CC ^ v9->dwNLSVersion) & 0xFFFFFF00) == 0 )
          {
LABEL_22:
            if ( v9->dwNLSVersionInfoSize < 0x20 )
              v21 = &NLS_GUID_NULL;
            else
              v21 = (__int64 *)&v9[1].dwNLSVersion;
            v22 = *(_OWORD *)v21;
            v23 = *v21 - NLS_GUID_NULL;
            v123 = v22;
            if ( !v23 )
              v23 = *((_QWORD *)&v123 + 1);
            if ( !v23 )
            {
              if ( !pszSrc )
                goto LABEL_28;
              if ( *pszSrc )
              {
                v55 = pszSrc;
                v56 = 12;
                v57 = 10;
                do
                {
                  if ( !v57 )
                    break;
                  v58 = *v55++ & 0xDF;
                  --v57;
                  v56 = (2 * v56) ^ v58;
                }
                while ( *v55 );
                v59 = *((_QWORD *)qword_18023F510 + (((_BYTE)v56 + HIBYTE(v56)) & 0x7F));
                for ( i = v59; v59; i = v59 )
                {
                  v60 = *(unsigned __int16 **)(v59 + 24);
                  v61 = 85;
                  v62 = pszSrc;
                  v17 = cchDest;
                  while ( 1 )
                  {
                    v63 = *v62;
                    v64 = *v62;
                    if ( !*v62 )
                      break;
                    v65 = *v60;
                    if ( !*v60 )
                      break;
                    v66 = v65 | 0x20;
                    if ( (unsigned __int16)(v65 - 65) > 0x19u )
                      v66 = *v60;
                    v67 = v66;
                    v68 = v63 | 0x20;
                    if ( (unsigned __int16)(v63 - 65) > 0x19u )
                      v68 = *v62;
                    v69 = v68 - v67;
                    if ( v68 != v67 )
                      goto LABEL_224;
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
                    goto LABEL_121;
                  v69 = -1;
                  if ( v64 )
                    v69 = 1;
LABEL_224:
                  if ( !v69 )
                    goto LABEL_121;
                  v59 = *(_QWORD *)(i + 88);
                }
                v96 = pszSrc;
                v97 = L"!x-sys-default-locale";
                v98 = 85;
                while ( 1 )
                {
                  v99 = *v96;
                  v100 = *v96;
                  if ( !*v96 )
                    break;
                  v101 = *v97;
                  if ( !*v97 )
                    break;
                  v102 = v101 | 0x20;
                  if ( (unsigned __int16)(v101 - 65) > 0x19u )
                    v102 = *v97;
                  v103 = v102;
                  v104 = v99 | 0x20;
                  if ( (unsigned __int16)(v99 - 65) > 0x19u )
                    v104 = *v96;
                  if ( v104 != v103 )
                    goto LABEL_121;
                  --v98;
                  ++v96;
                  ++v97;
                  if ( v98 <= 0 )
                  {
                    v100 = *v96;
                    break;
                  }
                }
                if ( v100 || *v97 )
                {
LABEL_121:
                  v70 = i;
                }
                else
                {
                  v105 = GetSystemLocaleHashNode();
                  LOWORD(v20) = v18 & 0xF7FF;
                  v70 = v105;
                }
                if ( v70 )
                  goto LABEL_28;
                RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                NamedLocaleHashNode = FindNamedLocaleHashNode(pszSrc);
                v113 = NamedLocaleHashNode;
                if ( !NamedLocaleHashNode )
                  v113 = MakeNamedLocaleHashNode(pszSrc);
                RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                LOWORD(v20) = v18 & 0xF7FF;
                v77 = v113;
              }
              else
              {
                v77 = gpInvLocHashN;
              }
              if ( !v77 )
                goto LABEL_101;
LABEL_28:
              v24 = qword_18023F5D0;
              v25 = &surrogateLowerCasing;
              v16 = v15;
              if ( (v20 & 0x100) == 0 )
                v25 = &surrogateUpperCasing;
              v109 = v15;
              v118 = (LPARAM)v25;
              if ( v15 && lpSrcStr && (!v17 || lpDestStr) )
              {
                if ( (v20 & 0x300) != 0 )
                {
                  if ( (int)v15 <= -1 )
                  {
                    v16 = NlsStrLenW(lpSrcStr) + 1;
                    v109 = v16;
                  }
                  if ( (v20 & 0x200) != 0 )
                    v24 = qword_18023F5C8;
                  if ( v17 )
                  {
                    if ( (int)v17 >= v16 )
                    {
                      v26 = v16;
                      v27 = v16 == 0;
                      if ( v16 > 0 )
                      {
                        v28 = v118;
                        v29 = lpSrcStr + 1;
                        v30 = 0LL;
                        while ( 1 )
                        {
                          v31 = lpSrcStr[v30];
                          if ( v31 == 0xD801 )
                          {
                            lpDestStr[v30] = -10239;
                            if ( v10 + 1 >= v16 )
                              goto LABEL_46;
                            v107 = *v29;
                            if ( v107 < *(_DWORD *)(v28 + 4) || v107 > *(_DWORD *)(v28 + 8) )
                              goto LABEL_46;
                            ++v29;
                            ++v10;
                            lpDestStr[++v30] = v107 + *(_WORD *)v28;
                          }
                          else
                          {
                            lpDestStr[v30] = v31
                                           + *(_WORD *)(v24
                                                      + 2LL
                                                      * ((v31 & 0xF)
                                                       + (unsigned int)*(unsigned __int16 *)(v24
                                                                                           + 2LL
                                                                                           * (((unsigned __int8)v31 >> 4)
                                                                                            + (unsigned int)*(unsigned __int16 *)(v24 + 2LL * HIBYTE(v31))))));
                          }
                          v16 = v109;
LABEL_46:
                          ++v10;
                          ++v30;
                          ++v29;
                          if ( v30 >= v26 )
                            goto LABEL_47;
                        }
                      }
LABEL_48:
                      if ( !v27 )
                      {
                        if ( !v17 )
                          return v16;
                        v18 &= 0x800u;
                        lpSrcStr = lpDestStr;
                        v15 = v16;
LABEL_51:
                        if ( v18 != 2048 )
                        {
                          if ( !v18 )
                            return v16;
                          goto LABEL_169;
                        }
                        return ReverseBytes(lpSrcStr, v15, lpDestStr, v17);
                      }
                      return 0;
                    }
                    SetLastError_0(0x7Au);
                    v16 = 0;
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
LABEL_47:
              v27 = v16 == 0;
              goto LABEL_48;
            }
          }
        }
        v72 = &v121;
        if ( !v19 )
          v72 = 0LL;
        SortNode = (__int64 (__fastcall **)(PVOID, __int64, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM))GetSortNode(pszSrc, (__int64 *)v9, v72);
        if ( SortNode )
        {
          v74 = v108;
          LODWORD(v74) = v108 ^ 0x1000000;
          v16 = SortNode[29](SortNode, v74, lpSrcStr, v15, lpDestStr, cchDest, lpReserved, v121);
          goto LABEL_47;
        }
LABEL_101:
        v54 = 87;
LABEL_102:
        SetLastError_0(v54);
        return 0;
      }
LABEL_176:
      v54 = 122;
      goto LABEL_102;
    }
    result = MapChineseJapanese(v18 & 0xFEFFF4FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
    v16 = result;
    if ( !result )
      return 0;
    if ( cchDest )
    {
      v14 = pszSrc;
      lpSrcStr = lpDestStr;
      v15 = result;
      v18 &= 0xF90FFFFF;
      goto LABEL_13;
    }
  }
  return result;
}
