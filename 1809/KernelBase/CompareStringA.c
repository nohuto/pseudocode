/*
 * XREFs of CompareStringA @ 0x1800375F0
 * Callers:
 *     lstrcmpA @ 0x1800043B0 (lstrcmpA.c)
 *     StrCmpNIA @ 0x180011170 (StrCmpNIA.c)
 *     lstrcmpiA @ 0x180014DE0 (lstrcmpiA.c)
 *     VerpQueryValue16 @ 0x1800B8634 (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x1800BF1D0 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800D4850 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     IsDefaultVersion @ 0x1800305E8 (IsDefaultVersion.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetInvariantSort @ 0x1800339EC (GetInvariantSort.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     MultiByteToWideChar @ 0x180037CF0 (MultiByteToWideChar.c)
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     IsValidCodePage @ 0x18003CBC0 (IsValidCodePage.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetNlsTebCache @ 0x18003D290 (GetNlsTebCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     UpdateNlsInfoCache @ 0x18003E828 (UpdateNlsInfoCache.c)
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 *     NlsCheckStaleCache @ 0x180040D30 (NlsCheckStaleCache.c)
 *     QueryRegDefaultSortingVersion @ 0x180067D34 (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180069854 (IsMinwinVersion.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800732F0 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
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
  unsigned int *NamedLocaleHashNode; // rax
  unsigned __int16 *v28; // rdi
  __int64 *v29; // rax
  __int128 v30; // xmm0
  __int64 v31; // rax
  __int16 v32; // dx
  unsigned __int16 *v33; // r8
  int i; // r9d
  __int16 v35; // cx
  __int64 j; // rbx
  int v37; // r11d
  unsigned __int16 *v38; // r9
  unsigned __int16 *v39; // r10
  unsigned __int16 v40; // r8
  unsigned __int16 v41; // ax
  unsigned __int16 v42; // dx
  unsigned __int16 v43; // cx
  int v44; // edx
  unsigned __int16 v45; // cx
  int v46; // r8d
  __int64 v47; // rdx
  __int64 v49; // rdx
  int v50; // eax
  __int64 IsImpersonating; // rdx
  int IsInteractiveUserProcess; // eax
  unsigned int *LocHashNode; // rax
  int v54; // ebx
  PVOID InvariantSort; // rax
  int v56; // edx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // edx
  __int64 v61; // rdx
  __int64 v62; // rcx
  DWORD v63; // ebx
  DWORD v64; // ebx
  __int64 v65; // rdx
  __int64 v66; // rcx
  int RegDefaultSortingVersion; // eax
  int v68; // edx
  int v69; // r10d
  const wchar_t *v70; // r9
  unsigned __int16 *v71; // r8
  unsigned __int16 v72; // dx
  unsigned __int16 v73; // ax
  wchar_t v74; // r11
  unsigned __int16 v75; // cx
  int v76; // edx
  unsigned __int16 v77; // cx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rbx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 SystemLocaleHashNode; // rax
  __int64 v86; // rax
  UINT CodePage; // [rsp+50h] [rbp-B0h]
  unsigned int v88; // [rsp+54h] [rbp-ACh]
  WCHAR *P; // [rsp+58h] [rbp-A8h]
  UINT v90; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v91; // [rsp+64h] [rbp-9Ch]
  _QWORD v92[4]; // [rsp+68h] [rbp-98h] BYREF
  DWORD v93; // [rsp+88h] [rbp-78h]
  __int64 v94; // [rsp+90h] [rbp-70h]
  _UNICODE_STRING LocaleName; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v96; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v97; // [rsp+B8h] [rbp-48h]
  WCHAR WideCharStr[128]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR v99[128]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v100; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v101; // [rsp+380h] [rbp+280h] BYREF

  LODWORD(v7) = cchCount2;
  NlsTebCache = 0LL;
  v93 = dwCmpFlags;
  LODWORD(v10) = cchCount1;
  v12 = 1LL;
  v91 = cchCount1 < 0 && cchCount2 < 0;
  v90 = 0;
  v13 = 170LL;
  if ( (dwCmpFlags & 0x60000000) != 0 )
    goto LABEL_98;
  if ( Locale == 1033 )
    goto LABEL_6;
  if ( Locale == 1024 )
    goto LABEL_85;
  if ( Locale != 127 )
  {
    if ( Locale != 2048 )
    {
      if ( Locale <= 0xC00 )
      {
        if ( Locale == 3072 || !Locale )
        {
LABEL_85:
          IsImpersonating = NtCurrentTeb()->IsImpersonating;
          if ( (_DWORD)IsImpersonating )
          {
            v60 = IsImpersonating - 1;
            if ( v60 )
            {
              if ( v60 == 1 )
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
              if ( dword_180268434 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
                word_18026843A = 1;
              if ( word_18026843A )
                UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
            }
            else
            {
              NlsCheckStaleCache(NlsTebCache, IsImpersonating, 1LL);
            }
            NlsTebCache = &gNlsProcessLocalCache;
          }
          LocHashNode = (unsigned int *)NlsTebCache[2];
          goto LABEL_95;
        }
LABEL_133:
        if ( Locale != *(_DWORD *)GetSystemLocaleHashNode(NlsTebCache, v13, v12) )
        {
LABEL_139:
          LocHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
          if ( !LocHashNode
            && (!(unsigned int)IsTransientLcid(Locale)
             || (LocHashNode = *(unsigned int **)(GetCurrentNlsCache(v62, v61) + 16)) == 0LL) )
          {
            SetLastError_0(0x57u);
            goto LABEL_143;
          }
LABEL_96:
          if ( (unsigned int)GetLocaleInfoHelper(LocHashNode, 2684358660LL, &v90, 2LL) )
          {
            v14 = v90;
            CodePage = v90;
            if ( v90 )
              goto LABEL_7;
            goto LABEL_98;
          }
LABEL_143:
          SetLastError_0(0x57u);
          goto LABEL_222;
        }
        LocHashNode = (unsigned int *)GetSystemLocaleHashNode(v58, v57, v59);
LABEL_95:
        if ( LocHashNode )
          goto LABEL_96;
        goto LABEL_139;
      }
      if ( Locale == 4096 )
      {
        LocHashNode = (unsigned int *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_96;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_133;
      }
      LocaleName.MaximumLength = 170;
      LocaleName.Buffer = (PWCH)&v100;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        LocHashNode = GetNamedLocaleHashNode((char *)LocaleName.Buffer, 0);
        if ( LocHashNode )
          goto LABEL_96;
      }
      goto LABEL_133;
    }
LABEL_98:
    v14 = gAnsiCodePage;
    goto LABEL_99;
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
LABEL_100:
      if ( v14 )
        goto LABEL_7;
LABEL_222:
      SetLastError_0(0x57u);
      return 0;
    }
    v14 = 65001;
    ::CodePage = 65001;
LABEL_99:
    CodePage = v14;
    goto LABEL_100;
  }
LABEL_7:
  if ( !lpString1 || !lpString2 )
    goto LABEL_222;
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
      goto LABEL_219;
  }
  v16 = 127;
  if ( (int)v10 > 127 )
  {
    cchWideChar = v10;
    P = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v10 + 1));
    lpWideCharStr = P;
    if ( !P )
    {
      v63 = 14;
LABEL_220:
      SetLastError_0(v63);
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
    v88 = 0;
    goto LABEL_20;
  }
  v19 = MultiByteToWideChar(v14, 0, lpString1, v10, lpWideCharStr, cchWideChar);
  v20 = v19;
  v88 = v19;
  if ( !v19 || v19 > cchWideChar )
  {
    if ( P != WideCharStr && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_219:
    v63 = 87;
    goto LABEL_220;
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
LABEL_211:
      v64 = 87;
      goto LABEL_212;
    }
  }
  if ( (int)v7 > 127 )
  {
    v16 = v7;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    if ( !Heap )
    {
      v64 = 14;
LABEL_212:
      SetLastError_0(v64);
      if ( P != WideCharStr && P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0;
    }
    v14 = CodePage;
  }
  else
  {
    Heap = v99;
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
    if ( Heap != v99 && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_211;
  }
  *Heap = 0;
  v25 = 0;
LABEL_30:
  if ( v91 )
  {
    v25 = -1;
    v26 = -1;
  }
  else
  {
    v26 = v88;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_34;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_75;
      case 0x1000u:
        NamedLocaleHashNode = (unsigned int *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_38;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_34;
    }
    v96.Buffer = (PWCH)&v101;
    v96.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &v96, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode((char *)v96.Buffer, 0);
      if ( NamedLocaleHashNode )
        goto LABEL_38;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        NamedLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(lpWideCharStr, v13, v12);
        goto LABEL_37;
      case 0u:
      case 0x400u:
LABEL_75:
        lpWideCharStr = 0LL;
        v49 = NtCurrentTeb()->IsImpersonating;
        if ( (_DWORD)v49 )
        {
          v56 = v49 - 1;
          if ( !v56 )
          {
            lpWideCharStr = (WCHAR *)GetNlsTebCache(1LL);
            NtCurrentTeb()->IsImpersonating = 2;
            NamedLocaleHashNode = (unsigned int *)*((_QWORD *)lpWideCharStr + 2);
            goto LABEL_37;
          }
          if ( v56 == 1 )
          {
            lpWideCharStr = (WCHAR *)GetNlsTebCache(0LL);
            NamedLocaleHashNode = (unsigned int *)*((_QWORD *)lpWideCharStr + 2);
            goto LABEL_37;
          }
        }
        else
        {
          v50 = gInteractiveLogonUserProcess;
          if ( gInteractiveLogonUserProcess == -1 )
            v50 = NlsInitIsInteractiveUserProcess(0LL, v49, v12);
          if ( v50 )
          {
            if ( dword_180268434 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
              word_18026843A = 1;
            if ( word_18026843A )
            {
              UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
              lpWideCharStr = (WCHAR *)&gNlsProcessLocalCache;
              NamedLocaleHashNode = (unsigned int *)*(&gNlsProcessLocalCache + 2);
              goto LABEL_37;
            }
          }
          else
          {
            NlsCheckStaleCache(lpWideCharStr, v49, v12);
          }
          lpWideCharStr = (WCHAR *)&gNlsProcessLocalCache;
        }
        NamedLocaleHashNode = (unsigned int *)*((_QWORD *)lpWideCharStr + 2);
        goto LABEL_37;
      case 0x7Fu:
        NamedLocaleHashNode = (unsigned int *)gpInvLocHashN;
        goto LABEL_37;
    }
  }
LABEL_34:
  NamedLocaleHashNode = (unsigned int *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = (unsigned int *)gpSysLocHashN;
  }
  if ( Locale == *NamedLocaleHashNode )
  {
LABEL_37:
    if ( NamedLocaleHashNode )
      goto LABEL_38;
  }
  NamedLocaleHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_165;
    NamedLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache(v66, v65) + 16);
    if ( !NamedLocaleHashNode )
      goto LABEL_165;
  }
LABEL_38:
  v28 = (unsigned __int16 *)*((_QWORD *)NamedLocaleHashNode + 3);
  if ( v28 )
  {
    v94 = 0LL;
    if ( !g_definedDefaultSortVersion )
    {
      v92[0] = 32LL;
      memset(&v92[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v92);
        v68 = HIDWORD(v92[0]);
        if ( !RegDefaultSortingVersion )
          v68 = 256;
        HIDWORD(v92[0]) = v68;
        dword_1802660D4 = v68 | 0xFF;
        dword_1802660D8 = v68 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    if ( (unsigned int)g_defaultSortVersion < 0x20 )
      v29 = &NLS_GUID_NULL;
    else
      v29 = &qword_1802660E0;
    v30 = *(_OWORD *)v29;
    v31 = *v29 - NLS_GUID_NULL;
    v97 = v30;
    if ( !v31 )
      v31 = *((_QWORD *)&v97 + 1);
    if ( !v31 )
    {
      if ( *v28 )
      {
        if ( *v28 == 33 )
        {
          v69 = 85;
          v70 = L"!x-sys-default-locale";
          v71 = v28;
          while ( 1 )
          {
            v72 = *v71;
            v73 = *v71;
            if ( !*v71 )
              break;
            v74 = *v70;
            if ( !*v70 )
              break;
            v75 = v72 | 0x20;
            if ( (unsigned __int16)(v72 - 65) > 0x19u )
              v75 = *v71;
            v76 = v75;
            v77 = v74 | 0x20;
            if ( (unsigned __int16)(v74 - 65) > 0x19u )
              v77 = *v70;
            if ( v76 != v77 )
              goto LABEL_47;
            --v69;
            ++v71;
            ++v70;
            if ( v69 <= 0 )
            {
              v73 = *v71;
              break;
            }
          }
          if ( !v73 && !*v70 )
          {
            if ( (unsigned int)IsDefaultVersion((__int64)&g_defaultSortVersion) )
            {
              j = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_67;
              v81 = DefaultSortVersion(v79);
              SystemLocaleHashNode = GetSystemLocaleHashNode(v83, v82, v84);
              g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v81, 0LL);
              j = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_113;
              InvariantSort = GetInvariantSort();
              g_pSystemDefaultSort = (__int64)InvariantSort;
LABEL_112:
              j = (__int64)InvariantSort;
LABEL_113:
              if ( !j )
                goto LABEL_165;
LABEL_67:
              v47 = v93;
              LODWORD(v47) = v93 ^ 0x8000000;
              v21 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, _QWORD, WCHAR *, int, _QWORD, __int64))(j + 240))(
                      j,
                      v47,
                      P,
                      v26,
                      Heap,
                      v25,
                      0LL,
                      v94);
              goto LABEL_68;
            }
            v28 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v79, v78, v80) + 24);
          }
        }
      }
      else
      {
        v54 = dword_1802660D4;
        if ( ((v54 ^ *(_DWORD *)(DefaultSortVersion(lpWideCharStr) + 4)) & 0xFFFFFF00) == 0 )
        {
          InvariantSort = GetInvariantSort();
          goto LABEL_112;
        }
      }
LABEL_47:
      if ( v28 )
      {
        v32 = 12;
        v33 = v28;
        for ( i = 10; *v33; v32 = (2 * v32) ^ v35 )
        {
          if ( !i )
            break;
          v35 = *v33++ & 0xDF;
          --i;
        }
        for ( j = g_pSortHash[((BYTE1(dword_1802660D4) ^ (unsigned __int8)v32)
                             + ((unsigned __int16)(((unsigned int)dword_1802660D4 >> 8) ^ v32) >> 8)) & 0x7F];
              j;
              j = *(_QWORD *)(j + 8) )
        {
          if ( (dword_1802660D4 & 0xFFFFFF00) == (*(_DWORD *)(j + 216) & 0xFFFFFF00) )
          {
            v37 = 85;
            v38 = (unsigned __int16 *)(j + 16);
            v39 = v28;
            while ( 1 )
            {
              v40 = *v39;
              v41 = *v39;
              if ( !*v39 )
                break;
              v42 = *v38;
              if ( !*v38 )
                break;
              v43 = v42 | 0x20;
              if ( (unsigned __int16)(v42 - 65) > 0x19u )
                v43 = *v38;
              v44 = v43;
              v45 = v40 | 0x20;
              if ( (unsigned __int16)(v40 - 65) > 0x19u )
                v45 = *v39;
              v46 = v45 - v44;
              if ( v45 != v44 )
                goto LABEL_194;
              --v37;
              ++v39;
              ++v38;
              if ( v37 <= 0 )
              {
                v41 = *v39;
                break;
              }
            }
            if ( !v41 && !*v38 )
              break;
            v46 = -1;
            if ( v41 )
              v46 = 1;
LABEL_194:
            if ( !v46 )
              break;
          }
        }
        v21 = 0;
        goto LABEL_66;
      }
LABEL_197:
      j = g_pSortGuidHash[((unsigned __int8)qword_1802660E0 ^ BYTE1(dword_1802660D4)) & 0x7F];
      if ( !j )
      {
LABEL_124:
        InvariantSort = (PVOID)MakeSortHashNode(v28);
        goto LABEL_112;
      }
      do
      {
        if ( (dword_1802660D4 & 0xFFFFFF00) == (*(_DWORD *)(j + 216) & 0xFFFFFF00) )
        {
          v86 = qword_1802660E0 - *(_QWORD *)(j + 200);
          if ( qword_1802660E0 == *(_QWORD *)(j + 200) )
            v86 = qword_1802660E8 - *(_QWORD *)(j + 208);
          if ( !v86 )
            break;
        }
        j = *(_QWORD *)(j + 192);
      }
      while ( j );
LABEL_66:
      if ( j )
        goto LABEL_67;
      goto LABEL_124;
    }
    v28 = 0LL;
    if ( (unsigned int)(dword_1802660D4 - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(&g_defaultSortVersion) )
      goto LABEL_197;
    SetLastError_0(0x57u);
  }
LABEL_165:
  SetLastError_0(0x57u);
LABEL_68:
  if ( P != WideCharStr && P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( Heap != v99 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v21;
}
