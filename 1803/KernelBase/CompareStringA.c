/*
 * XREFs of CompareStringA @ 0x180012400
 * Callers:
 *     lstrcmpiA @ 0x180019730 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x18001DAE0 (StrCmpNIA.c)
 *     VerpQueryValue16 @ 0x1800A1984 (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x1800A8070 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800BF3C4 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     lstrcmpA @ 0x1800EB160 (lstrcmpA.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180011EDC (GetInvariantSort.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     MultiByteToWideChar @ 0x1800129C0 (MultiByteToWideChar.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     MakeSortHashNode @ 0x180018428 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180018528 (IsMinwinVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x180018C2C (QueryRegDefaultSortingVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x180066394 (IsDefaultVersion.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall CompareStringA(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZCH lpString1,
        int cchCount1,
        PCNZCH lpString2,
        int cchCount2)
{
  int v6; // r14d
  int v8; // esi
  _DWORD *NamedLocaleHashNode; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  bool v13; // zf
  int v14; // r13d
  WCHAR *lpWideCharStr; // rax
  int cchWideChar; // r15d
  int v17; // eax
  int v18; // esi
  __int64 v19; // rax
  WCHAR *Heap; // r15
  int v21; // eax
  int v22; // r14d
  unsigned int v23; // r13d
  __int64 SystemLocaleHashNode; // rax
  unsigned __int16 *v25; // rdi
  __int64 *v26; // rax
  __int128 v27; // xmm1
  __int64 v28; // rax
  __int16 v29; // dx
  unsigned __int16 *v30; // r8
  int i; // r9d
  __int16 v32; // cx
  __int64 j; // rbx
  int v34; // r11d
  unsigned __int16 *v35; // r9
  unsigned __int16 *v36; // r10
  unsigned __int16 v37; // r8
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // dx
  unsigned __int16 v40; // cx
  int v41; // edx
  unsigned __int16 v42; // cx
  int v43; // r8d
  __int64 v44; // rdx
  int v46; // ebx
  PVOID InvariantSort; // rax
  __int64 v48; // rcx
  DWORD v49; // ebx
  DWORD v50; // ebx
  __int64 v51; // rcx
  int RegDefaultSortingVersion; // eax
  int v53; // edx
  int v54; // r10d
  const wchar_t *v55; // r9
  unsigned __int16 *v56; // r8
  unsigned __int16 v57; // dx
  unsigned __int16 v58; // ax
  wchar_t v59; // r11
  unsigned __int16 v60; // cx
  int v61; // edx
  unsigned __int16 v62; // cx
  __int64 *v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rax
  unsigned int v66; // [rsp+50h] [rbp-B0h]
  DWORD v67; // [rsp+54h] [rbp-ACh]
  unsigned int v68; // [rsp+58h] [rbp-A8h]
  WCHAR *P; // [rsp+60h] [rbp-A0h]
  UINT CodePage; // [rsp+68h] [rbp-98h] BYREF
  BOOL v71; // [rsp+6Ch] [rbp-94h]
  _QWORD v72[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h]
  _UNICODE_STRING LocaleName; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v75; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v76; // [rsp+B8h] [rbp-48h]
  WCHAR WideCharStr[128]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR v78[128]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v79; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v80; // [rsp+380h] [rbp+280h] BYREF

  v6 = cchCount2;
  v67 = dwCmpFlags;
  v8 = cchCount1;
  v71 = cchCount1 < 0 && cchCount2 < 0;
  CodePage = 0;
  if ( (dwCmpFlags & 0x60000000) != 0 )
  {
LABEL_96:
    v11 = (unsigned int)gAnsiCodePage;
    v66 = gAnsiCodePage;
    if ( gAnsiCodePage )
      goto LABEL_13;
LABEL_193:
    SetLastError_0(0x57u);
    return 0;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_7;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_99;
      case 0x1000u:
        NamedLocaleHashNode = (_DWORD *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_11;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_7;
    }
    LocaleName.MaximumLength = 170;
    LocaleName.Buffer = (PWCH)&v79;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( NamedLocaleHashNode )
        goto LABEL_11;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        NamedLocaleHashNode = (_DWORD *)GetSystemLocaleHashNode();
        goto LABEL_10;
      case 0u:
        goto LABEL_99;
      case 0x7Fu:
        NamedLocaleHashNode = (_DWORD *)gpInvLocHashN;
        goto LABEL_10;
      case 0x400u:
LABEL_99:
        NamedLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(170LL) + 16);
        goto LABEL_10;
    }
  }
LABEL_7:
  NamedLocaleHashNode = (_DWORD *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = (_DWORD *)gpSysLocHashN;
  }
  if ( Locale == *NamedLocaleHashNode )
  {
LABEL_10:
    if ( NamedLocaleHashNode )
      goto LABEL_11;
  }
  NamedLocaleHashNode = (_DWORD *)GetLocHashNode(Locale, 0);
  if ( !NamedLocaleHashNode
    && (!(unsigned int)IsTransientLcid(Locale)
     || (NamedLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(v48) + 16)) == 0LL) )
  {
    SetLastError_0(0x57u);
    goto LABEL_115;
  }
LABEL_11:
  if ( !(unsigned int)GetLocaleInfoHelper(NamedLocaleHashNode, 536875012LL, &CodePage, 2LL) )
  {
LABEL_115:
    SetLastError_0(0x57u);
    goto LABEL_193;
  }
  v11 = CodePage;
  dwCmpFlags = v67;
  v66 = CodePage;
  if ( !CodePage )
    goto LABEL_96;
LABEL_13:
  if ( !lpString1 || !lpString2 )
    goto LABEL_193;
  if ( (dwCmpFlags & 0xA7F4EFC8) != 0 )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  if ( v8 < 0 )
  {
    v12 = -1LL;
    do
      v13 = lpString1[++v12] == 0;
    while ( !v13 );
    v8 = v12 + 1;
    if ( (unsigned __int64)(v12 + 1) > 0x7FFFFFFF )
      goto LABEL_190;
  }
  v14 = 127;
  if ( v8 > 127 )
  {
    cchWideChar = v8;
    lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v8 + 1));
    P = lpWideCharStr;
    if ( !lpWideCharStr )
    {
      v49 = 14;
LABEL_191:
      SetLastError_0(v49);
      return 0;
    }
    v11 = v66;
  }
  else
  {
    lpWideCharStr = WideCharStr;
    cchWideChar = 127;
    P = WideCharStr;
  }
  if ( !v8 )
  {
    v18 = 0;
    *lpWideCharStr = 0;
    v68 = 0;
    goto LABEL_26;
  }
  v17 = MultiByteToWideChar(v11, 0, lpString1, v8, lpWideCharStr, cchWideChar);
  v68 = v17;
  if ( !v17 || v17 > cchWideChar )
  {
    if ( P != WideCharStr && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_190:
    v49 = 87;
    goto LABEL_191;
  }
  v18 = 0;
  P[v17] = 0;
  v11 = v66;
LABEL_26:
  if ( cchCount2 < 0 )
  {
    v19 = -1LL;
    do
      v13 = lpString2[++v19] == 0;
    while ( !v13 );
    v6 = v19 + 1;
    if ( (unsigned __int64)(v19 + 1) > 0x7FFFFFFF )
    {
LABEL_182:
      v50 = 87;
      goto LABEL_183;
    }
  }
  if ( v6 > 127 )
  {
    v14 = v6;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    if ( !Heap )
    {
      v50 = 14;
LABEL_183:
      SetLastError_0(v50);
      if ( P != WideCharStr && P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0;
    }
    v11 = v66;
  }
  else
  {
    Heap = v78;
  }
  if ( v6 )
  {
    v21 = MultiByteToWideChar(v11, 0, lpString2, v6, Heap, v14);
    v22 = v21;
    if ( v21 && v21 <= v14 )
    {
      Heap[v21] = 0;
      goto LABEL_36;
    }
    if ( Heap != v78 && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_182;
  }
  *Heap = 0;
  v22 = 0;
LABEL_36:
  if ( v71 )
  {
    v22 = -1;
    v23 = -1;
  }
  else
  {
    v23 = v68;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_40;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_93;
      case 0x1000u:
        SystemLocaleHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_44;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_40;
    }
    v75.Buffer = (PWCH)&v80;
    v75.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &v75, 0, 0) >= 0 )
    {
      SystemLocaleHashNode = GetNamedLocaleHashNode(v75.Buffer, 0);
      if ( SystemLocaleHashNode )
        goto LABEL_44;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        SystemLocaleHashNode = GetSystemLocaleHashNode();
        goto LABEL_43;
      case 0u:
        goto LABEL_93;
      case 0x7Fu:
        SystemLocaleHashNode = gpInvLocHashN;
        goto LABEL_43;
      case 0x400u:
LABEL_93:
        SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v11) + 16);
        goto LABEL_43;
    }
  }
LABEL_40:
  SystemLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    SystemLocaleHashNode = gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)SystemLocaleHashNode )
  {
LABEL_43:
    if ( SystemLocaleHashNode )
      goto LABEL_44;
  }
  SystemLocaleHashNode = GetLocHashNode(Locale, 0);
  if ( !SystemLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_136;
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v51) + 16);
    if ( !SystemLocaleHashNode )
      goto LABEL_136;
  }
LABEL_44:
  v25 = *(unsigned __int16 **)(SystemLocaleHashNode + 24);
  if ( v25 )
  {
    v73 = 0LL;
    if ( !g_definedDefaultSortVersion )
    {
      v72[0] = 32LL;
      memset(&v72[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v72);
        v53 = HIDWORD(v72[0]);
        if ( !RegDefaultSortingVersion )
          v53 = 256;
        HIDWORD(v72[0]) = v53;
        dword_18023D0CC = v53 | 0xFF;
        dword_18023D0D0 = v53 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    if ( (unsigned int)g_defaultSortVersion < 0x20 )
      v26 = &NLS_GUID_NULL;
    else
      v26 = &qword_18023D0D8;
    v27 = *(_OWORD *)v26;
    v28 = *v26 - NLS_GUID_NULL;
    v76 = v27;
    if ( !v28 )
      v28 = *((_QWORD *)&v76 + 1);
    if ( !v28 )
    {
      if ( *v25 )
      {
        if ( *v25 == 33 )
        {
          v54 = 85;
          v55 = L"!x-sys-default-locale";
          v56 = v25;
          while ( 1 )
          {
            v57 = *v56;
            v58 = *v56;
            if ( !*v56 )
              break;
            v59 = *v55;
            if ( !*v55 )
              break;
            v60 = v57 | 0x20;
            if ( (unsigned __int16)(v57 - 65) > 0x19u )
              v60 = *v56;
            v61 = v60;
            v62 = v59 | 0x20;
            if ( (unsigned __int16)(v59 - 65) > 0x19u )
              v62 = *v55;
            if ( v61 != v62 )
              goto LABEL_53;
            --v54;
            ++v56;
            ++v55;
            if ( v54 <= 0 )
            {
              v58 = *v56;
              break;
            }
          }
          if ( !v58 && !*v55 )
          {
            if ( (unsigned int)IsDefaultVersion(&g_defaultSortVersion) )
            {
              j = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_73;
              v63 = (__int64 *)DefaultSortVersion();
              v64 = GetSystemLocaleHashNode();
              g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(v64 + 24), v63, 0LL);
              j = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_90;
              InvariantSort = GetInvariantSort();
              g_pSystemDefaultSort = (__int64)InvariantSort;
LABEL_89:
              j = (__int64)InvariantSort;
LABEL_90:
              if ( !j )
                goto LABEL_136;
LABEL_73:
              v44 = v67;
              LODWORD(v44) = v67 ^ 0x8000000;
              v18 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, _QWORD, WCHAR *, int, _QWORD, __int64))(j + 240))(
                      j,
                      v44,
                      P,
                      v23,
                      Heap,
                      v22,
                      0LL,
                      v73);
              goto LABEL_74;
            }
            v25 = *(unsigned __int16 **)(GetSystemLocaleHashNode() + 24);
          }
        }
      }
      else
      {
        v46 = dword_18023D0CC;
        if ( ((v46 ^ *(_DWORD *)(DefaultSortVersion() + 4)) & 0xFFFFFF00) == 0 )
        {
          InvariantSort = GetInvariantSort();
          goto LABEL_89;
        }
      }
LABEL_53:
      if ( v25 )
      {
        v29 = 12;
        v30 = v25;
        for ( i = 10; *v30; v29 = (2 * v29) ^ v32 )
        {
          if ( !i )
            break;
          v32 = *v30++ & 0xDF;
          --i;
        }
        for ( j = g_pSortHash[((BYTE1(dword_18023D0CC) ^ (unsigned __int8)v29)
                             + ((unsigned __int16)(((unsigned int)dword_18023D0CC >> 8) ^ v29) >> 8)) & 0x7F];
              j;
              j = *(_QWORD *)(j + 8) )
        {
          if ( (dword_18023D0CC & 0xFFFFFF00) == (*(_DWORD *)(j + 216) & 0xFFFFFF00) )
          {
            v34 = 85;
            v35 = (unsigned __int16 *)(j + 16);
            v36 = v25;
            while ( 1 )
            {
              v37 = *v36;
              v38 = *v36;
              if ( !*v36 )
                break;
              v39 = *v35;
              if ( !*v35 )
                break;
              v40 = v39 | 0x20;
              if ( (unsigned __int16)(v39 - 65) > 0x19u )
                v40 = *v35;
              v41 = v40;
              v42 = v37 | 0x20;
              if ( (unsigned __int16)(v37 - 65) > 0x19u )
                v42 = *v36;
              v43 = v42 - v41;
              if ( v42 != v41 )
                goto LABEL_165;
              --v34;
              ++v36;
              ++v35;
              if ( v34 <= 0 )
              {
                v38 = *v36;
                break;
              }
            }
            if ( !v38 && !*v35 )
              break;
            v43 = -1;
            if ( v38 )
              v43 = 1;
LABEL_165:
            if ( !v43 )
              break;
          }
        }
        v18 = 0;
        goto LABEL_72;
      }
LABEL_168:
      j = g_pSortGuidHash[((unsigned __int8)qword_18023D0D8 ^ BYTE1(dword_18023D0CC)) & 0x7F];
      if ( !j )
      {
LABEL_100:
        InvariantSort = (PVOID)MakeSortHashNode(v25);
        goto LABEL_89;
      }
      do
      {
        if ( (dword_18023D0CC & 0xFFFFFF00) == (*(_DWORD *)(j + 216) & 0xFFFFFF00) )
        {
          v65 = qword_18023D0D8 - *(_QWORD *)(j + 200);
          if ( qword_18023D0D8 == *(_QWORD *)(j + 200) )
            v65 = qword_18023D0E0 - *(_QWORD *)(j + 208);
          if ( !v65 )
            break;
        }
        j = *(_QWORD *)(j + 192);
      }
      while ( j );
LABEL_72:
      if ( j )
        goto LABEL_73;
      goto LABEL_100;
    }
    v25 = 0LL;
    if ( (unsigned int)(dword_18023D0CC - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(&g_defaultSortVersion) )
      goto LABEL_168;
    SetLastError_0(0x57u);
  }
LABEL_136:
  SetLastError_0(0x57u);
LABEL_74:
  if ( P != WideCharStr && P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( Heap != v78 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v18;
}
