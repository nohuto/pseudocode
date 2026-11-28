/*
 * XREFs of StrStrIW @ 0x18003C630
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180016220 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001B234 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     lstrlenW @ 0x180039F70 (lstrlenW.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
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

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // r14
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR v7; // bp
  int cchCount2; // r12d
  WCHAR v9; // ax
  __int64 LocHashNode; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const wchar_t *v13; // rbx
  __int64 v14; // rsi
  _DWORD *v15; // rax
  __int64 v16; // rdi
  __int64 *v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // rax
  __int64 SortNode; // rax
  int v21; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r10d
  const wchar_t *v27; // r8
  __int16 *v28; // rdx
  __int16 v29; // cx
  __int16 v30; // ax
  wchar_t v31; // r11
  __int16 v32; // r9
  __int16 v33; // cx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v39; // rcx
  _WORD v40[2]; // [rsp+50h] [rbp-68h] BYREF
  _WORD v41[6]; // [rsp+54h] [rbp-64h] BYREF
  __int64 v42; // [rsp+60h] [rbp-58h]
  __int128 v43; // [rsp+68h] [rbp-50h]

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v7 = *pszSrch;
  cchCount2 = v4;
  while ( 2 )
  {
    if ( !v3 )
      return 0LL;
    v9 = *v3;
    if ( !*v3 )
      return 0LL;
    while ( 1 )
    {
      v41[0] = v9;
      v41[1] = 0;
      v40[0] = v7;
      v40[1] = 0;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v6, v5) + 16);
      if ( !LocHashNode )
      {
        LocHashNode = GetLocHashNode(1024LL, 0LL);
        if ( !LocHashNode )
        {
          if ( !(unsigned int)IsTransientLcid(1024LL) )
            goto LABEL_35;
          LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v24, v23) + 16);
          if ( !LocHashNode )
            goto LABEL_35;
        }
      }
      v13 = *(const wchar_t **)(LocHashNode + 24);
      if ( !v13 )
        goto LABEL_35;
      v14 = 0LL;
      v42 = 0LL;
      v15 = (_DWORD *)DefaultSortVersion(v12, v11);
      v16 = (__int64)v15;
      if ( *v15 < 0x20u )
        v17 = &NLS_GUID_NULL;
      else
        v17 = (__int64 *)(v15 + 4);
      v18 = *(_OWORD *)v17;
      v19 = *v17 - NLS_GUID_NULL;
      v43 = v18;
      if ( !v19 )
        v19 = *((_QWORD *)&v43 + 1);
      if ( v19 )
      {
        v13 = 0LL;
        if ( (unsigned int)(*(_DWORD *)(v16 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v16) )
        {
          SetLastError_0(0x57u);
          goto LABEL_35;
        }
      }
      else if ( *v13 )
      {
        if ( *v13 == 33 )
        {
          v26 = 85;
          v27 = L"!x-sys-default-locale";
          v28 = (__int16 *)v13;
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
              goto LABEL_15;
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
            if ( (unsigned int)IsDefaultVersion(v16) )
            {
              SortNode = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort
                || (v36 = DefaultSortVersion(v35, v34),
                    SystemLocaleHashNode = GetSystemLocaleHashNode(v37),
                    SortNode = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v36, 0LL),
                    (g_pSystemDefaultSort = SortNode) != 0) )
              {
LABEL_19:
                v21 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, __int64, _WORD *, int, _QWORD, __int64))(SortNode + 240))(
                        SortNode,
                        134217729LL,
                        v41,
                        0xFFFFFFFFLL,
                        v40,
                        -1,
                        0LL,
                        v14);
                goto LABEL_20;
              }
              SortNode = GetInvariantSort(v39);
              g_pSystemDefaultSort = SortNode;
              goto LABEL_18;
            }
            v13 = *(const wchar_t **)(GetSystemLocaleHashNode(v35) + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v16) )
      {
        SortNode = GetInvariantSort(v25);
        goto LABEL_18;
      }
LABEL_15:
      SortNode = FindSortHashNode(v13, v16, 0LL);
      if ( !SortNode )
        SortNode = MakeSortHashNode(v13, v16, 0LL);
      v14 = v42;
LABEL_18:
      if ( SortNode )
        goto LABEL_19;
LABEL_35:
      SetLastError_0(0x57u);
      v21 = 0;
LABEL_20:
      if ( v21 == 2 )
        break;
      v9 = v3[1];
      ++v3;
      if ( !v9 )
        return 0LL;
    }
    if ( CompareStringW(0x400u, 0x10000001u, v3, cchCount2, pszSrch, cchCount2) != 2 )
    {
      ++v3;
      continue;
    }
    return (PWSTR)v3;
  }
}
