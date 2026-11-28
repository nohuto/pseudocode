/*
 * XREFs of CompareStringW @ 0x1800136B0
 * Callers:
 *     lstrcmpW @ 0x180011340 (lstrcmpW.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180013400 (lstrcmpiW.c)
 *     StrIsIntlEqualW @ 0x18005DF00 (StrIsIntlEqualW.c)
 *     StrCmpNIW @ 0x180063F00 (StrCmpNIW.c)
 *     StrCmpLogicalW @ 0x180064EA0 (StrCmpLogicalW.c)
 *     VerpQueryValue16 @ 0x1800A1984 (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x1800B1F70 (QsortStringcompareFunc.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800BDF48 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     MakeLocHashNode @ 0x1800096C0 (MakeLocHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180011EDC (GetInvariantSort.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     IsGuidNull @ 0x180013AA0 (IsGuidNull.c)
 *     FindSortHashNode @ 0x180014470 (FindSortHashNode.c)
 *     FindLocaleHashNode @ 0x1800145E0 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     MakeSortHashNode @ 0x180018428 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180018528 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x180066394 (IsDefaultVersion.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  int v6; // esi
  _DWORD *v11; // rax
  __int64 LocaleHashNode; // rdi
  __int64 SystemLocaleHashNode; // rdi
  unsigned __int16 *v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // r14
  PVOID InvariantSort; // r10
  int v19; // ebx
  unsigned int v20; // ecx
  __int64 v21; // rcx
  int v22; // r10d
  const wchar_t *v23; // r9
  unsigned __int16 *v24; // r8
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // ax
  wchar_t v27; // r11
  unsigned __int16 v28; // cx
  int v29; // edx
  unsigned __int16 v30; // cx
  __int64 *v31; // rbx
  __int64 v32; // rax
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-128h] BYREF
  PCNZWCH v34; // [rsp+68h] [rbp-110h]
  char v35; // [rsp+70h] [rbp-108h] BYREF

  v6 = 0;
  v34 = lpString2;
  if ( Locale < 0x7F && Locale )
    goto LABEL_3;
  if ( Locale == 2048 )
  {
LABEL_30:
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    goto LABEL_25;
  }
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_23;
      case 0x1000u:
        SystemLocaleHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_8;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_3;
    }
    LocaleName.Buffer = (PWCH)&v35;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( SystemLocaleHashNode )
      {
LABEL_25:
        if ( SystemLocaleHashNode )
          goto LABEL_8;
        goto LABEL_6;
      }
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0u:
        goto LABEL_23;
      case 0x7Fu:
        SystemLocaleHashNode = gpInvLocHashN;
        goto LABEL_25;
      case 0x400u:
LABEL_23:
        SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(Locale) + 16);
        goto LABEL_25;
    }
  }
LABEL_3:
  v11 = (_DWORD *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v11 = (_DWORD *)gpSysLocHashN;
  }
  if ( Locale == *v11 )
    goto LABEL_30;
LABEL_6:
  LocaleHashNode = FindLocaleHashNode(Locale);
  if ( LocaleHashNode )
    goto LABEL_7;
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode(Locale);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v20);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
  {
LABEL_7:
    SystemLocaleHashNode = *(_QWORD *)(LocaleHashNode + 96);
    if ( SystemLocaleHashNode )
      goto LABEL_8;
  }
  else
  {
    SystemLocaleHashNode = 0LL;
  }
  if ( (unsigned int)IsTransientLcid(Locale) )
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v21) + 16);
  if ( !SystemLocaleHashNode )
    goto LABEL_46;
LABEL_8:
  v14 = *(unsigned __int16 **)(SystemLocaleHashNode + 24);
  if ( v14 )
  {
    v15 = 0LL;
    *(_QWORD *)&LocaleName.Length = 0LL;
    v16 = DefaultSortVersion();
    if ( (unsigned int)IsGuidNull(v16) )
    {
      if ( *v14 )
      {
        if ( *v14 == 33 )
        {
          v22 = 85;
          v23 = L"!x-sys-default-locale";
          v24 = v14;
          while ( 1 )
          {
            v25 = *v24;
            v26 = *v24;
            if ( !*v24 )
              break;
            v27 = *v23;
            if ( !*v23 )
              break;
            v28 = v25 | 0x20;
            if ( (unsigned __int16)(v25 - 65) > 0x19u )
              v28 = *v24;
            v29 = v28;
            v30 = v27 | 0x20;
            if ( (unsigned __int16)(v27 - 65) > 0x19u )
              v30 = *v23;
            if ( v29 != v30 )
              goto LABEL_12;
            --v22;
            ++v24;
            ++v23;
            if ( v22 <= 0 )
            {
              v26 = *v24;
              break;
            }
          }
          if ( !v26 && !*v23 )
          {
            if ( (unsigned int)IsDefaultVersion(v16) )
            {
              InvariantSort = (PVOID)g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))InvariantSort
                        + 30))(
                         InvariantSort,
                         dwCmpFlags ^ 0x8000000,
                         lpString1,
                         (unsigned int)cchCount1,
                         v34,
                         cchCount2,
                         0LL,
                         v15);
              v31 = (__int64 *)DefaultSortVersion();
              v32 = GetSystemLocaleHashNode();
              g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(v32 + 24), v31, 0LL);
              InvariantSort = (PVOID)g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                InvariantSort = GetInvariantSort();
                g_pSystemDefaultSort = (__int64)InvariantSort;
              }
LABEL_15:
              if ( InvariantSort )
                return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))InvariantSort
                        + 30))(
                         InvariantSort,
                         dwCmpFlags ^ 0x8000000,
                         lpString1,
                         (unsigned int)cchCount1,
                         v34,
                         cchCount2,
                         0LL,
                         v15);
LABEL_50:
              SetLastError_0(0x57u);
              return v6;
            }
            v14 = *(unsigned __int16 **)(GetSystemLocaleHashNode() + 24);
          }
        }
      }
      else if ( !v16 || (v19 = *(_DWORD *)(v16 + 4), ((v19 ^ *(_DWORD *)(DefaultSortVersion() + 4)) & 0xFFFFFF00) == 0) )
      {
        InvariantSort = GetInvariantSort();
        goto LABEL_15;
      }
    }
    else
    {
      v14 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(v16 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v16) )
      {
        SetLastError_0(0x57u);
        goto LABEL_50;
      }
    }
LABEL_12:
    InvariantSort = (PVOID)FindSortHashNode(v14, v16, 0LL);
    if ( !InvariantSort )
      InvariantSort = (PVOID)MakeSortHashNode(v14);
    v15 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_15;
  }
LABEL_46:
  SetLastError_0(0x57u);
  return 0;
}
