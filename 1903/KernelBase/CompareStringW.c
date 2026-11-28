/*
 * XREFs of CompareStringW @ 0x18003DB70
 * Callers:
 *     lstrcmpW @ 0x18003AF00 (lstrcmpW.c)
 *     lstrcmpiW @ 0x18003C350 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     StrIsIntlEqualW @ 0x180069380 (StrIsIntlEqualW.c)
 *     StrCmpLogicalW @ 0x180072020 (StrCmpLogicalW.c)
 *     VerpQueryValue16 @ 0x1800B6EDC (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x1800C74F0 (QsortStringcompareFunc.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D25B0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001B234 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18003E914 (GetSystemLocaleHashNode.c)
 *     FindSortHashNode @ 0x18003E940 (FindSortHashNode.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x180042988 (GetLocHashNode.c)
 *     IsDefaultVersion @ 0x18006D63C (IsDefaultVersion.c)
 *     GetInvariantSort @ 0x18007192C (GetInvariantSort.c)
 *     IsTransientLcid @ 0x18007A744 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  __int64 v10; // rcx
  __int64 SystemLocaleHashNode; // rax
  const wchar_t *v12; // rsi
  int v13; // ebx
  __int64 v14; // r14
  _DWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 *v19; // rax
  __int128 v20; // xmm0
  PVOID v21; // rax
  PVOID SortNode; // rax
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r9d
  const wchar_t *v28; // r8
  __int16 *v29; // rdx
  __int16 v30; // cx
  __int16 v31; // ax
  wchar_t v32; // r11
  __int16 v33; // r10
  __int16 v34; // cx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-138h] BYREF
  PCNZWCH v42; // [rsp+60h] [rbp-128h]
  PVOID Context[3]; // [rsp+68h] [rbp-120h] BYREF
  char v44; // [rsp+80h] [rbp-108h] BYREF

  v42 = lpString2;
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = gpInvLocHashN;
    goto LABEL_7;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_4;
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags) + 16);
      goto LABEL_7;
    }
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = GetSystemLocaleHashNode(Locale);
      goto LABEL_7;
    }
LABEL_4:
    if ( Locale != *(_DWORD *)GetSystemLocaleHashNode(*(_QWORD *)&Locale) )
      goto LABEL_39;
    SystemLocaleHashNode = GetSystemLocaleHashNode(v10);
LABEL_7:
    if ( SystemLocaleHashNode )
      goto LABEL_8;
LABEL_39:
    SystemLocaleHashNode = GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_42;
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v26, v25) + 16);
      if ( !SystemLocaleHashNode )
        goto LABEL_42;
    }
    goto LABEL_8;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_8;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_4;
  }
  LocaleName.Buffer = (PWCH)&v44;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_4;
  SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
  if ( !SystemLocaleHashNode )
    goto LABEL_4;
LABEL_8:
  v12 = *(const wchar_t **)(SystemLocaleHashNode + 24);
  if ( v12 )
  {
    v13 = 0;
    v14 = 0LL;
    *(_QWORD *)&LocaleName.Length = 0LL;
    v15 = (_DWORD *)DefaultSortVersion(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags);
    v18 = (__int64)v15;
    if ( *v15 < 0x20u )
      v19 = &NLS_GUID_NULL;
    else
      v19 = (__int64 *)(v15 + 4);
    v20 = *(_OWORD *)v19;
    v21 = (PVOID)(*v19 - NLS_GUID_NULL);
    *(_OWORD *)Context = v20;
    if ( !v21 )
      v21 = Context[1];
    if ( v21 )
    {
      v12 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(v18 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v18) )
      {
        SetLastError_0(0x57u);
        goto LABEL_47;
      }
    }
    else if ( *v12 )
    {
      if ( *v12 == 33 )
      {
        v27 = 85;
        v28 = L"!x-sys-default-locale";
        v29 = (__int16 *)v12;
        while ( 1 )
        {
          v30 = *v29;
          v31 = *v29;
          if ( !*v29 )
            break;
          v32 = *v28;
          if ( !*v28 )
            break;
          v33 = v30 | 0x20;
          if ( (unsigned __int16)(v30 - 65) > 0x19u )
            v33 = *v29;
          v34 = v32 | 0x20;
          if ( (unsigned __int16)(v32 - 65) > 0x19u )
            v34 = *v28;
          if ( v33 == 95 )
            v33 = 45;
          if ( v34 == 95 )
            v34 = 45;
          if ( v33 != v34 )
            goto LABEL_16;
          --v27;
          ++v29;
          ++v28;
          if ( v27 <= 0 )
          {
            v31 = *v29;
            break;
          }
        }
        if ( !v31 && !*v28 )
        {
          if ( (unsigned int)IsDefaultVersion(v18) )
          {
            SortNode = (PVOID)g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v42,
                       cchCount2,
                       0LL,
                       v14);
            v37 = DefaultSortVersion(v36, v35);
            v39 = GetSystemLocaleHashNode(v38);
            SortNode = GetSortNode(*(_QWORD *)(v39 + 24), v37, 0LL);
            g_pSystemDefaultSort = (__int64)SortNode;
            if ( SortNode )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v42,
                       cchCount2,
                       0LL,
                       v14);
            SortNode = (PVOID)GetInvariantSort(v40);
            g_pSystemDefaultSort = (__int64)SortNode;
            goto LABEL_19;
          }
          v12 = *(const wchar_t **)(GetSystemLocaleHashNode(v36) + 24);
        }
      }
    }
    else
    {
      v24 = *(_DWORD *)(v18 + 4);
      if ( ((v24 ^ *(_DWORD *)(DefaultSortVersion(v17, v16) + 4)) & 0xFFFFFF00) == 0 )
      {
        SortNode = (PVOID)g_pInvariantSort;
        Context[0] = (PVOID)g_pInvariantSort;
        if ( g_pInvariantSort )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode + 30))(
                   SortNode,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v42,
                   cchCount2,
                   0LL,
                   v14);
        RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, Context);
        SortNode = Context[0];
LABEL_19:
        if ( SortNode )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode + 30))(
                   SortNode,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v42,
                   cchCount2,
                   0LL,
                   v14);
LABEL_47:
        SetLastError_0(0x57u);
        return v13;
      }
    }
LABEL_16:
    SortNode = (PVOID)FindSortHashNode(v12, v18, 0LL);
    if ( !SortNode )
      SortNode = (PVOID)MakeSortHashNode(v12, v18, 0LL);
    v14 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_19;
  }
LABEL_42:
  SetLastError_0(0x57u);
  return 0;
}
