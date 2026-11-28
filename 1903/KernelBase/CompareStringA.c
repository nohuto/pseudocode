/*
 * XREFs of CompareStringA @ 0x18003CBE0
 * Callers:
 *     lstrcmpA @ 0x180003110 (lstrcmpA.c)
 *     lstrcmpiA @ 0x1800501E0 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x180050440 (StrCmpNIA.c)
 *     VerpQueryValue16 @ 0x1800B6EDC (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x1800BDDD0 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800D3A78 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180012E68 (SetupSystemLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x180018CC4 (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001B234 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     MultiByteToWideChar @ 0x18003D340 (MultiByteToWideChar.c)
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18003E914 (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     IsValidCodePage @ 0x1800413E0 (IsValidCodePage.c)
 *     NlsCheckStaleCache @ 0x1800417FC (NlsCheckStaleCache.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     GetNlsTebCache @ 0x1800423B4 (GetNlsTebCache.c)
 *     GetLocHashNode @ 0x180042988 (GetLocHashNode.c)
 *     UpdateNlsInfoCache @ 0x180044528 (UpdateNlsInfoCache.c)
 *     IsDefaultVersion @ 0x18006D63C (IsDefaultVersion.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180071754 (NlsInitIsInteractiveUserProcess.c)
 *     GetInvariantSort @ 0x18007192C (GetInvariantSort.c)
 *     IsTransientLcid @ 0x18007A744 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

int __stdcall CompareStringA(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZCH lpString1,
        int cchCount1,
        PCNZCH lpString2,
        int cchCount2)
{
  unsigned __int64 v7; // rdi
  HANDLE *NlsTebCache; // rcx
  unsigned __int64 v10; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  UINT v14; // eax
  __int64 v15; // rbx
  int v16; // r12d
  WCHAR *lpWideCharStr; // rcx
  int cchWideChar; // r15d
  int v19; // eax
  __int64 v20; // rbx
  int v21; // esi
  __int64 v22; // rdi
  WCHAR *Heap; // r15
  int v24; // eax
  int v25; // r14d
  unsigned int v26; // r12d
  __int64 NamedLocaleHashNode; // rax
  const wchar_t *v28; // rdi
  __int64 *v29; // rax
  __int128 v30; // xmm0
  __int64 v31; // rax
  int v32; // edx
  const wchar_t *v33; // rax
  int i; // ecx
  int v35; // r8d
  wchar_t v36; // dx
  int v37; // edx
  char *j; // rbx
  int v39; // r9d
  __int16 *v40; // rdx
  __int16 *v41; // r8
  __int16 v42; // cx
  __int16 v43; // ax
  __int16 v44; // r10
  __int16 v45; // r11
  __int16 v46; // cx
  __int64 v47; // rdx
  int v49; // eax
  __int64 IsImpersonating; // rdx
  int IsInteractiveUserProcess; // eax
  __int64 LocHashNode; // rax
  int v53; // ebx
  __int64 InvariantSort; // rax
  __int64 v55; // rcx
  int v56; // edx
  __int64 v57; // rdx
  __int64 v58; // rcx
  DWORD v59; // ebx
  DWORD v60; // ebx
  __int64 v61; // rdx
  __int64 v62; // rcx
  int RegDefaultSortingVersion; // eax
  int v64; // edx
  int v65; // r10d
  const wchar_t *v66; // r8
  __int16 *v67; // rdx
  __int16 v68; // cx
  __int16 v69; // ax
  wchar_t v70; // r11
  __int16 v71; // r9
  __int16 v72; // cx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v78; // rcx
  __int64 v79; // rax
  UINT CodePage; // [rsp+50h] [rbp-B0h]
  unsigned int v81; // [rsp+54h] [rbp-ACh]
  WCHAR *P; // [rsp+58h] [rbp-A8h]
  UINT v83; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v84; // [rsp+64h] [rbp-9Ch]
  _QWORD v85[4]; // [rsp+68h] [rbp-98h] BYREF
  DWORD v86; // [rsp+88h] [rbp-78h]
  PVOID Context; // [rsp+90h] [rbp-70h] BYREF
  __int64 v88; // [rsp+98h] [rbp-68h]
  _UNICODE_STRING LocaleName; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v90; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v91; // [rsp+C0h] [rbp-40h]
  WCHAR WideCharStr[128]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR v93[128]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v94; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v95; // [rsp+380h] [rbp+280h] BYREF

  LODWORD(v7) = cchCount2;
  NlsTebCache = 0LL;
  v86 = dwCmpFlags;
  LODWORD(v10) = cchCount1;
  v12 = 1LL;
  v84 = cchCount1 < 0 && cchCount2 < 0;
  v83 = 0;
  v13 = 170LL;
  if ( (dwCmpFlags & 0x60000000) != 0 )
    goto LABEL_106;
  if ( Locale == 1033 )
    goto LABEL_6;
  if ( Locale == 1024 )
    goto LABEL_93;
  if ( Locale != 127 )
  {
    if ( Locale != 2048 )
    {
      if ( Locale <= 0xC00 )
      {
        if ( Locale == 3072 || !Locale )
        {
LABEL_93:
          IsImpersonating = NtCurrentTeb()->IsImpersonating;
          if ( (_DWORD)IsImpersonating )
          {
            v56 = IsImpersonating - 1;
            if ( v56 )
            {
              if ( v56 == 1 )
                NlsTebCache = (HANDLE *)GetNlsTebCache(0LL);
            }
            else
            {
              NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
              NtCurrentTeb()->IsImpersonating = 2;
            }
          }
          else
          {
            IsInteractiveUserProcess = gInteractiveLogonUserProcess;
            if ( gInteractiveLogonUserProcess == -1 )
              IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(0LL, IsImpersonating, 1LL);
            if ( IsInteractiveUserProcess )
            {
              if ( dword_18026D1B4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
                word_18026D1BA = 1;
              if ( word_18026D1BA )
                UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
            }
            else
            {
              NlsCheckStaleCache(NlsTebCache, IsImpersonating, 1LL);
            }
            NlsTebCache = &gNlsProcessLocalCache;
          }
          LocHashNode = (__int64)NlsTebCache[2];
          goto LABEL_103;
        }
LABEL_142:
        if ( Locale != *(_DWORD *)GetSystemLocaleHashNode(NlsTebCache) )
        {
LABEL_148:
          LocHashNode = GetLocHashNode(Locale, 0LL);
          if ( !LocHashNode
            && (!(unsigned int)IsTransientLcid(Locale)
             || (LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v58, v57) + 16)) == 0) )
          {
            SetLastError_0(0x57u);
            goto LABEL_152;
          }
LABEL_104:
          if ( (unsigned int)GetLocaleInfoHelper(LocHashNode, 2684358660LL, &v83, 2LL) )
          {
            v14 = v83;
            CodePage = v83;
            if ( v83 )
              goto LABEL_7;
            goto LABEL_106;
          }
LABEL_152:
          SetLastError_0(0x57u);
          goto LABEL_232;
        }
        LocHashNode = GetSystemLocaleHashNode(v55);
LABEL_103:
        if ( LocHashNode )
          goto LABEL_104;
        goto LABEL_148;
      }
      if ( Locale == 4096 )
      {
        LocHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_104;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_142;
      }
      LocaleName.MaximumLength = 170;
      LocaleName.Buffer = (PWCH)&v94;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        LocHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( LocHashNode )
          goto LABEL_104;
      }
      goto LABEL_142;
    }
LABEL_106:
    v14 = gAnsiCodePage;
    goto LABEL_107;
  }
LABEL_6:
  v14 = ::CodePage;
  CodePage = ::CodePage;
  if ( !::CodePage )
  {
    CodePage = 1252;
    if ( IsValidCodePage(0x4E4u) )
    {
      v14 = 1252;
      ::CodePage = 1252;
LABEL_108:
      if ( v14 )
        goto LABEL_7;
LABEL_232:
      SetLastError_0(0x57u);
      return 0;
    }
    v14 = 65001;
    ::CodePage = 65001;
LABEL_107:
    CodePage = v14;
    goto LABEL_108;
  }
LABEL_7:
  if ( !lpString1 || !lpString2 )
    goto LABEL_232;
  if ( (dwCmpFlags & 0xA7F4EFC8) != 0 )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  if ( (v10 & 0x80000000) != 0LL )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( lpString1[v15] );
    v10 = v15 + 1;
    if ( v10 > 0x7FFFFFFF )
      goto LABEL_229;
  }
  v16 = 127;
  if ( (int)v10 > 127 )
  {
    cchWideChar = v10;
    P = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v10 + 1));
    lpWideCharStr = P;
    if ( !P )
    {
      v59 = 14;
LABEL_230:
      SetLastError_0(v59);
      return 0;
    }
    v14 = CodePage;
  }
  else
  {
    lpWideCharStr = WideCharStr;
    cchWideChar = 127;
    P = WideCharStr;
  }
  if ( !(_DWORD)v10 )
  {
    v21 = 0;
    *lpWideCharStr = 0;
    v81 = 0;
    goto LABEL_20;
  }
  v19 = MultiByteToWideChar(v14, 0, lpString1, v10, lpWideCharStr, cchWideChar);
  v20 = v19;
  v81 = v19;
  if ( !v19 || v19 > cchWideChar )
  {
    if ( P != WideCharStr && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_229:
    v59 = 87;
    goto LABEL_230;
  }
  lpWideCharStr = P;
  v21 = 0;
  v14 = CodePage;
  P[v20] = 0;
LABEL_20:
  if ( cchCount2 < 0 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( lpString2[v22] );
    v7 = v22 + 1;
    if ( v7 > 0x7FFFFFFF )
    {
LABEL_221:
      v60 = 87;
      goto LABEL_222;
    }
  }
  if ( (int)v7 > 127 )
  {
    v16 = v7;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    if ( !Heap )
    {
      v60 = 14;
LABEL_222:
      SetLastError_0(v60);
      if ( P != WideCharStr && P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0;
    }
    v14 = CodePage;
  }
  else
  {
    Heap = v93;
  }
  if ( (_DWORD)v7 )
  {
    v24 = MultiByteToWideChar(v14, 0, lpString2, v7, Heap, v16);
    v25 = v24;
    if ( v24 && v24 <= v16 )
    {
      Heap[v24] = 0;
      goto LABEL_30;
    }
    if ( Heap != v93 && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_221;
  }
  *Heap = 0;
  v25 = 0;
LABEL_30:
  if ( v84 )
  {
    v25 = -1;
    v26 = -1;
  }
  else
  {
    v26 = v81;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_34;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_83;
      case 0x1000u:
        NamedLocaleHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_38;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_34;
    }
    v90.Buffer = (PWCH)&v95;
    v90.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &v90, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode(v90.Buffer, 0);
      if ( NamedLocaleHashNode )
        goto LABEL_38;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        NamedLocaleHashNode = GetSystemLocaleHashNode(lpWideCharStr);
        goto LABEL_37;
      case 0u:
      case 0x400u:
LABEL_83:
        lpWideCharStr = 0LL;
        v13 = NtCurrentTeb()->IsImpersonating;
        if ( (_DWORD)v13 )
        {
          v13 = (unsigned int)(v13 - 1);
          if ( !(_DWORD)v13 )
          {
            lpWideCharStr = (WCHAR *)GetNlsTebCache(1LL);
            NtCurrentTeb()->IsImpersonating = 2;
            NamedLocaleHashNode = *((_QWORD *)lpWideCharStr + 2);
            goto LABEL_37;
          }
          if ( (_DWORD)v13 == 1 )
          {
            lpWideCharStr = (WCHAR *)GetNlsTebCache(0LL);
            NamedLocaleHashNode = *((_QWORD *)lpWideCharStr + 2);
            goto LABEL_37;
          }
        }
        else
        {
          v49 = gInteractiveLogonUserProcess;
          if ( gInteractiveLogonUserProcess == -1 )
            v49 = NlsInitIsInteractiveUserProcess(0LL, v13, v12);
          if ( v49 )
          {
            if ( dword_18026D1B4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
              word_18026D1BA = 1;
            if ( word_18026D1BA )
            {
              UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
              lpWideCharStr = (WCHAR *)&gNlsProcessLocalCache;
              NamedLocaleHashNode = (__int64)*(&gNlsProcessLocalCache + 2);
              goto LABEL_37;
            }
          }
          else
          {
            NlsCheckStaleCache(lpWideCharStr, v13, v12);
          }
          lpWideCharStr = (WCHAR *)&gNlsProcessLocalCache;
        }
        NamedLocaleHashNode = *((_QWORD *)lpWideCharStr + 2);
        goto LABEL_37;
      case 0x7Fu:
        NamedLocaleHashNode = gpInvLocHashN;
        goto LABEL_37;
    }
  }
LABEL_34:
  NamedLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    NamedLocaleHashNode = gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_37:
    if ( NamedLocaleHashNode )
      goto LABEL_38;
  }
  NamedLocaleHashNode = GetLocHashNode(Locale, 0LL);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_174;
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v62, v61) + 16);
    if ( !NamedLocaleHashNode )
      goto LABEL_174;
  }
LABEL_38:
  v28 = *(const wchar_t **)(NamedLocaleHashNode + 24);
  if ( v28 )
  {
    v88 = 0LL;
    if ( !g_definedDefaultSortVersion )
    {
      v85[0] = 32LL;
      memset(&v85[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v85);
        v64 = HIDWORD(v85[0]);
        if ( !RegDefaultSortingVersion )
          v64 = 256;
        HIDWORD(v85[0]) = v64;
        dword_18026AE4C = v64 | 0xFF;
        dword_18026AE50 = v64 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    if ( (unsigned int)g_defaultSortVersion < 0x20 )
      v29 = &NLS_GUID_NULL;
    else
      v29 = &qword_18026AE58;
    v30 = *(_OWORD *)v29;
    v31 = *v29 - NLS_GUID_NULL;
    v91 = v30;
    if ( !v31 )
      v31 = *((_QWORD *)&v91 + 1);
    if ( !v31 )
    {
      if ( *v28 )
      {
        if ( *v28 == 33 )
        {
          v65 = 85;
          v66 = L"!x-sys-default-locale";
          v67 = (__int16 *)v28;
          while ( 1 )
          {
            v68 = *v67;
            v69 = *v67;
            if ( !*v67 )
              break;
            v70 = *v66;
            if ( !*v66 )
              break;
            v71 = v68 | 0x20;
            if ( (unsigned __int16)(v68 - 65) > 0x19u )
              v71 = *v67;
            v72 = v70 | 0x20;
            if ( (unsigned __int16)(v70 - 65) > 0x19u )
              v72 = *v66;
            if ( v71 == 95 )
              v71 = 45;
            if ( v72 == 95 )
              v72 = 45;
            if ( v71 != v72 )
              goto LABEL_47;
            --v65;
            ++v67;
            ++v66;
            if ( v65 <= 0 )
            {
              v69 = *v67;
              break;
            }
          }
          if ( !v69 && !*v66 )
          {
            if ( (unsigned int)IsDefaultVersion(&g_defaultSortVersion) )
            {
              j = (char *)g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_74;
              v75 = DefaultSortVersion(v74, v73);
              SystemLocaleHashNode = GetSystemLocaleHashNode(v76);
              g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v75, 0LL);
              j = (char *)g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_123;
              InvariantSort = GetInvariantSort(v78);
              g_pSystemDefaultSort = InvariantSort;
LABEL_133:
              j = (char *)InvariantSort;
LABEL_123:
              if ( !j )
                goto LABEL_174;
LABEL_74:
              v47 = v86;
              LODWORD(v47) = v86 ^ 0x8000000;
              v21 = (*((__int64 (__fastcall **)(char *, __int64, WCHAR *, _QWORD, WCHAR *, int, _QWORD, __int64))j + 30))(
                      j,
                      v47,
                      P,
                      v26,
                      Heap,
                      v25,
                      0LL,
                      v88);
              goto LABEL_75;
            }
            v28 = *(const wchar_t **)(GetSystemLocaleHashNode(v74) + 24);
          }
        }
      }
      else
      {
        v53 = dword_18026AE4C;
        if ( ((v53 ^ *(_DWORD *)(DefaultSortVersion(lpWideCharStr, v13) + 4)) & 0xFFFFFF00) == 0 )
        {
          j = (char *)g_pInvariantSort;
          Context = (PVOID)g_pInvariantSort;
          if ( g_pInvariantSort )
            goto LABEL_74;
          RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
          j = (char *)Context;
          goto LABEL_123;
        }
      }
LABEL_47:
      if ( v28 )
      {
        v32 = 12;
        v33 = v28;
        for ( i = 10; *v33; v32 = v35 ^ v37 )
        {
          if ( !i )
            break;
          v35 = 2 * v32;
          v36 = *v33;
          if ( *v33 == 45 || v36 == 95 )
            v37 = i;
          else
            v37 = v36 & 0xDF;
          ++v33;
          --i;
        }
        for ( j = (char *)g_pSortHash[((BYTE1(dword_18026AE4C) ^ (unsigned __int8)v32)
                                     + ((unsigned __int16)(((unsigned int)dword_18026AE4C >> 8) ^ v32) >> 8)) & 0x7F];
              j;
              j = (char *)*((_QWORD *)j + 1) )
        {
          if ( (dword_18026AE4C & 0xFFFFFF00) == (*((_DWORD *)j + 54) & 0xFFFFFF00) )
          {
            v39 = 85;
            v40 = (__int16 *)(j + 16);
            v41 = (__int16 *)v28;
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
                goto LABEL_205;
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
LABEL_205:
          ;
        }
        v21 = 0;
        goto LABEL_73;
      }
LABEL_207:
      j = (char *)g_pSortGuidHash[((unsigned __int8)qword_18026AE58 ^ BYTE1(dword_18026AE4C)) & 0x7F];
      if ( !j )
      {
LABEL_132:
        InvariantSort = MakeSortHashNode(v28, (__int64)&g_defaultSortVersion, 0LL);
        goto LABEL_133;
      }
      do
      {
        if ( (dword_18026AE4C & 0xFFFFFF00) == (*((_DWORD *)j + 54) & 0xFFFFFF00) )
        {
          v79 = qword_18026AE58 - *((_QWORD *)j + 25);
          if ( qword_18026AE58 == *((_QWORD *)j + 25) )
            v79 = qword_18026AE60 - *((_QWORD *)j + 26);
          if ( !v79 )
            break;
        }
        j = (char *)*((_QWORD *)j + 24);
      }
      while ( j );
LABEL_73:
      if ( j )
        goto LABEL_74;
      goto LABEL_132;
    }
    v28 = 0LL;
    if ( (unsigned int)(dword_18026AE4C - 393728) <= 0xFEF9FDFF
      || (unsigned int)IsMinwinVersion((__int64)&g_defaultSortVersion) )
    {
      goto LABEL_207;
    }
    SetLastError_0(0x57u);
  }
LABEL_174:
  SetLastError_0(0x57u);
LABEL_75:
  if ( P != WideCharStr && P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( Heap != v93 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v21;
}
