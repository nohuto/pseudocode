/*
 * XREFs of CompareStringW @ 0x180038840
 * Callers:
 *     lstrcmpW @ 0x180035C80 (lstrcmpW.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     StrIsIntlEqualW @ 0x180068FA0 (StrIsIntlEqualW.c)
 *     StrCmpNIW @ 0x18006F9E0 (StrCmpNIW.c)
 *     StrCmpLogicalW @ 0x180072A00 (StrCmpLogicalW.c)
 *     VerpQueryValue16 @ 0x1800B8634 (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x1800C8950 (QsortStringcompareFunc.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D3374 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     IsDefaultVersion @ 0x1800305E8 (IsDefaultVersion.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetInvariantSort @ 0x1800339EC (GetInvariantSort.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     FindSortHashNode @ 0x180039490 (FindSortHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180069854 (IsMinwinVersion.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int *SystemLocaleHashNode; // rax
  unsigned __int16 *v14; // rsi
  int v15; // ebx
  __int64 v16; // r14
  _DWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbp
  __int64 *v20; // rax
  __int128 v21; // xmm0
  PVOID v22; // rax
  PVOID SortNode; // rax
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // r11d
  const wchar_t *v29; // r9
  unsigned __int16 *v30; // r8
  unsigned __int16 v31; // r10
  unsigned __int16 v32; // ax
  wchar_t v33; // dx
  unsigned __int16 v34; // cx
  int v35; // edx
  unsigned __int16 v36; // cx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdi
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rax
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-138h] BYREF
  PCNZWCH v46; // [rsp+60h] [rbp-128h]
  PVOID Context[3]; // [rsp+68h] [rbp-120h] BYREF
  char v48; // [rsp+80h] [rbp-108h] BYREF

  v46 = lpString2;
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = (unsigned int *)gpInvLocHashN;
    goto LABEL_7;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_4;
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags) + 16);
      goto LABEL_7;
    }
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(Locale, dwCmpFlags, lpString1);
      goto LABEL_7;
    }
LABEL_4:
    if ( Locale != *(_DWORD *)GetSystemLocaleHashNode(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags, lpString1) )
      goto LABEL_39;
    SystemLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(v11, v10, v12);
LABEL_7:
    if ( SystemLocaleHashNode )
      goto LABEL_8;
LABEL_39:
    SystemLocaleHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_42;
      SystemLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache(v27, v26) + 16);
      if ( !SystemLocaleHashNode )
        goto LABEL_42;
    }
    goto LABEL_8;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = (unsigned int *)gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_8;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_4;
  }
  LocaleName.Buffer = (PWCH)&v48;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_4;
  SystemLocaleHashNode = GetNamedLocaleHashNode((char *)LocaleName.Buffer, 0);
  if ( !SystemLocaleHashNode )
    goto LABEL_4;
LABEL_8:
  v14 = (unsigned __int16 *)*((_QWORD *)SystemLocaleHashNode + 3);
  if ( v14 )
  {
    v15 = 0;
    v16 = 0LL;
    *(_QWORD *)&LocaleName.Length = 0LL;
    v17 = (_DWORD *)DefaultSortVersion(*(_QWORD *)&Locale);
    v19 = (__int64)v17;
    if ( *v17 < 0x20u )
      v20 = &NLS_GUID_NULL;
    else
      v20 = (__int64 *)(v17 + 4);
    v21 = *(_OWORD *)v20;
    v22 = (PVOID)(*v20 - NLS_GUID_NULL);
    *(_OWORD *)Context = v21;
    if ( !v22 )
      v22 = Context[1];
    if ( v22 )
    {
      v14 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(v19 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v19) )
      {
        SetLastError_0(0x57u);
        goto LABEL_47;
      }
    }
    else if ( *v14 )
    {
      if ( *v14 == 33 )
      {
        v28 = 85;
        v29 = L"!x-sys-default-locale";
        v30 = v14;
        while ( 1 )
        {
          v31 = *v30;
          v32 = *v30;
          if ( !*v30 )
            break;
          v33 = *v29;
          if ( !*v29 )
            break;
          v34 = v33 | 0x20;
          if ( (unsigned __int16)(v33 - 65) > 0x19u )
            v34 = *v29;
          v35 = v34;
          v36 = v31 | 0x20;
          if ( (unsigned __int16)(v31 - 65) > 0x19u )
            v36 = *v30;
          if ( v36 != v35 )
            goto LABEL_16;
          --v28;
          ++v30;
          ++v29;
          if ( v28 <= 0 )
          {
            v32 = *v30;
            break;
          }
        }
        if ( !v32 && !*v29 )
        {
          if ( (unsigned int)IsDefaultVersion(v19) )
          {
            SortNode = (PVOID)g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v46,
                       cchCount2,
                       0LL,
                       v16);
            v40 = DefaultSortVersion(v38);
            v44 = GetSystemLocaleHashNode(v42, v41, v43);
            SortNode = GetSortNode(*(unsigned __int16 **)(v44 + 24), v40, 0LL);
            g_pSystemDefaultSort = (__int64)SortNode;
            if ( SortNode )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v46,
                       cchCount2,
                       0LL,
                       v16);
            SortNode = GetInvariantSort();
            g_pSystemDefaultSort = (__int64)SortNode;
            goto LABEL_19;
          }
          v14 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v38, v37, v39) + 24);
        }
      }
    }
    else
    {
      v25 = *(_DWORD *)(v19 + 4);
      if ( ((v25 ^ *(_DWORD *)(DefaultSortVersion(v18) + 4)) & 0xFFFFFF00) == 0 )
      {
        SortNode = (PVOID)g_pInvariantSort;
        Context[0] = (PVOID)g_pInvariantSort;
        if ( g_pInvariantSort )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode + 30))(
                   SortNode,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v46,
                   cchCount2,
                   0LL,
                   v16);
        RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, Context);
        SortNode = Context[0];
LABEL_19:
        if ( SortNode )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode + 30))(
                   SortNode,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v46,
                   cchCount2,
                   0LL,
                   v16);
LABEL_47:
        SetLastError_0(0x57u);
        return v15;
      }
    }
LABEL_16:
    SortNode = (PVOID)FindSortHashNode(v14, v19, 0LL);
    if ( !SortNode )
      SortNode = (PVOID)MakeSortHashNode(v14);
    v16 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_19;
  }
LABEL_42:
  SetLastError_0(0x57u);
  return 0;
}
