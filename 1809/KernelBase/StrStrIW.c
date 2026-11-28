/*
 * XREFs of StrStrIW @ 0x1800373C0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x1800134D0 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     IsDefaultVersion @ 0x1800305E8 (IsDefaultVersion.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetInvariantSort @ 0x1800339EC (GetInvariantSort.c)
 *     lstrlenW @ 0x180035300 (lstrlenW.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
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
  __int64 v11; // rcx
  unsigned __int16 *v12; // rbx
  __int64 v13; // rsi
  _DWORD *v14; // rax
  __int64 v15; // rdi
  __int64 *v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // rax
  PVOID SortNode; // rax
  int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // r10d
  const wchar_t *v25; // r9
  unsigned __int16 *v26; // r8
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // ax
  wchar_t v29; // r11
  unsigned __int16 v30; // cx
  int v31; // edx
  unsigned __int16 v32; // cx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 SystemLocaleHashNode; // rax
  _WORD v41[2]; // [rsp+50h] [rbp-68h] BYREF
  _WORD v42[6]; // [rsp+54h] [rbp-64h] BYREF
  __int64 v43; // [rsp+60h] [rbp-58h]
  __int128 v44; // [rsp+68h] [rbp-50h]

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
      v42[0] = v9;
      v42[1] = 0;
      v41[0] = v7;
      v41[1] = 0;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v6, v5) + 16);
      if ( !LocHashNode )
      {
        LocHashNode = GetLocHashNode(1024LL, 0LL);
        if ( !LocHashNode )
        {
          if ( !(unsigned int)IsTransientLcid(1024LL) )
            goto LABEL_35;
          LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v23, v22) + 16);
          if ( !LocHashNode )
            goto LABEL_35;
        }
      }
      v12 = *(unsigned __int16 **)(LocHashNode + 24);
      if ( !v12 )
        goto LABEL_35;
      v13 = 0LL;
      v43 = 0LL;
      v14 = (_DWORD *)DefaultSortVersion(v11);
      v15 = (__int64)v14;
      if ( *v14 < 0x20u )
        v16 = &NLS_GUID_NULL;
      else
        v16 = (__int64 *)(v14 + 4);
      v17 = *(_OWORD *)v16;
      v18 = *v16 - NLS_GUID_NULL;
      v44 = v17;
      if ( !v18 )
        v18 = *((_QWORD *)&v44 + 1);
      if ( v18 )
      {
        v12 = 0LL;
        if ( (unsigned int)(*(_DWORD *)(v15 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v15) )
        {
          SetLastError_0(0x57u);
          goto LABEL_35;
        }
      }
      else if ( *v12 )
      {
        if ( *v12 == 33 )
        {
          v24 = 85;
          v25 = L"!x-sys-default-locale";
          v26 = v12;
          while ( 1 )
          {
            v27 = *v26;
            v28 = *v26;
            if ( !*v26 )
              break;
            v29 = *v25;
            if ( !*v25 )
              break;
            v30 = v27 | 0x20;
            if ( (unsigned __int16)(v27 - 65) > 0x19u )
              v30 = *v26;
            v31 = v30;
            v32 = v29 | 0x20;
            if ( (unsigned __int16)(v29 - 65) > 0x19u )
              v32 = *v25;
            if ( v31 != v32 )
              goto LABEL_15;
            --v24;
            ++v26;
            ++v25;
            if ( v24 <= 0 )
            {
              v28 = *v26;
              break;
            }
          }
          if ( !v28 && !*v25 )
          {
            if ( (unsigned int)IsDefaultVersion(v15) )
            {
              SortNode = (PVOID)g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort
                || (v36 = DefaultSortVersion(v34),
                    SystemLocaleHashNode = GetSystemLocaleHashNode(v38, v37, v39),
                    SortNode = GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v36, 0LL),
                    (g_pSystemDefaultSort = (__int64)SortNode) != 0) )
              {
LABEL_19:
                v20 = (*((__int64 (__fastcall **)(PVOID, __int64, _WORD *, __int64, _WORD *, int, _QWORD, __int64))SortNode
                       + 30))(
                        SortNode,
                        134217729LL,
                        v42,
                        0xFFFFFFFFLL,
                        v41,
                        -1,
                        0LL,
                        v13);
                goto LABEL_20;
              }
              SortNode = GetInvariantSort();
              g_pSystemDefaultSort = (__int64)SortNode;
              goto LABEL_18;
            }
            v12 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v34, v33, v35) + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v15) )
      {
        SortNode = GetInvariantSort();
        goto LABEL_18;
      }
LABEL_15:
      SortNode = (PVOID)FindSortHashNode(v12, v15, 0LL);
      if ( !SortNode )
        SortNode = (PVOID)MakeSortHashNode(v12);
      v13 = v43;
LABEL_18:
      if ( SortNode )
        goto LABEL_19;
LABEL_35:
      SetLastError_0(0x57u);
      v20 = 0;
LABEL_20:
      if ( v20 == 2 )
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
