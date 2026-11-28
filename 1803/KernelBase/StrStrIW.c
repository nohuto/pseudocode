/*
 * XREFs of StrStrIW @ 0x1800121D0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18001A1F0 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     lstrlenW @ 0x18000FF50 (lstrlenW.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180011EDC (GetInvariantSort.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x180014470 (FindSortHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     MakeSortHashNode @ 0x180018428 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180018528 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x180066394 (IsDefaultVersion.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // r14
  int v4; // eax
  WCHAR v5; // bp
  int cchCount2; // r12d
  WCHAR v7; // ax
  __int64 LocHashNode; // rax
  unsigned __int16 *v9; // rbx
  __int64 v10; // rsi
  _DWORD *v11; // rax
  _DWORD *v12; // rdi
  __int64 *v13; // rax
  __int128 v14; // xmm1
  __int64 v15; // rax
  PVOID SortNode; // rax
  int v17; // eax
  int v19; // r10d
  const wchar_t *v20; // r9
  unsigned __int16 *v21; // r8
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // ax
  wchar_t v24; // r11
  unsigned __int16 v25; // cx
  int v26; // edx
  unsigned __int16 v27; // cx
  __int64 *v28; // rbx
  __int64 SystemLocaleHashNode; // rax
  _WORD v30[2]; // [rsp+50h] [rbp-68h] BYREF
  _WORD v31[6]; // [rsp+54h] [rbp-64h] BYREF
  __int64 v32; // [rsp+60h] [rbp-58h]
  __int128 v33; // [rsp+68h] [rbp-50h]

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v5 = *pszSrch;
  cchCount2 = v4;
  while ( 2 )
  {
    if ( !v3 )
      return 0LL;
    v7 = *v3;
    if ( !*v3 )
      return 0LL;
    while ( 1 )
    {
      v31[0] = v7;
      v31[1] = 0;
      v30[0] = v5;
      v30[1] = 0;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
      if ( !LocHashNode )
      {
        LocHashNode = GetLocHashNode(1024LL, 0);
        if ( !LocHashNode )
        {
          if ( !(unsigned int)IsTransientLcid(1024LL) )
            goto LABEL_35;
          LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
          if ( !LocHashNode )
            goto LABEL_35;
        }
      }
      v9 = *(unsigned __int16 **)(LocHashNode + 24);
      if ( !v9 )
        goto LABEL_35;
      v10 = 0LL;
      v32 = 0LL;
      v11 = (_DWORD *)DefaultSortVersion();
      v12 = v11;
      if ( *v11 < 0x20u )
        v13 = &NLS_GUID_NULL;
      else
        v13 = (__int64 *)(v11 + 4);
      v14 = *(_OWORD *)v13;
      v15 = *v13 - NLS_GUID_NULL;
      v33 = v14;
      if ( !v15 )
        v15 = *((_QWORD *)&v33 + 1);
      if ( v15 )
      {
        v9 = 0LL;
        if ( (unsigned int)(v12[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v12) )
        {
          SetLastError_0(0x57u);
          goto LABEL_35;
        }
      }
      else if ( *v9 )
      {
        if ( *v9 == 33 )
        {
          v19 = 85;
          v20 = L"!x-sys-default-locale";
          v21 = v9;
          while ( 1 )
          {
            v22 = *v21;
            v23 = *v21;
            if ( !*v21 )
              break;
            v24 = *v20;
            if ( !*v20 )
              break;
            v25 = v22 | 0x20;
            if ( (unsigned __int16)(v22 - 65) > 0x19u )
              v25 = *v21;
            v26 = v25;
            v27 = v24 | 0x20;
            if ( (unsigned __int16)(v24 - 65) > 0x19u )
              v27 = *v20;
            if ( v26 != v27 )
              goto LABEL_15;
            --v19;
            ++v21;
            ++v20;
            if ( v19 <= 0 )
            {
              v23 = *v21;
              break;
            }
          }
          if ( !v23 && !*v20 )
          {
            if ( (unsigned int)IsDefaultVersion(v12) )
            {
              SortNode = (PVOID)g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort
                || (v28 = (__int64 *)DefaultSortVersion(),
                    SystemLocaleHashNode = GetSystemLocaleHashNode(),
                    SortNode = GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v28, 0LL),
                    (g_pSystemDefaultSort = (__int64)SortNode) != 0) )
              {
LABEL_19:
                v17 = (*((__int64 (__fastcall **)(PVOID, __int64, _WORD *, __int64, _WORD *, int, _QWORD, __int64))SortNode
                       + 30))(
                        SortNode,
                        134217729LL,
                        v31,
                        0xFFFFFFFFLL,
                        v30,
                        -1,
                        0LL,
                        v10);
                goto LABEL_20;
              }
              SortNode = GetInvariantSort();
              g_pSystemDefaultSort = (__int64)SortNode;
              goto LABEL_18;
            }
            v9 = *(unsigned __int16 **)(GetSystemLocaleHashNode() + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v12) )
      {
        SortNode = GetInvariantSort();
        goto LABEL_18;
      }
LABEL_15:
      SortNode = (PVOID)FindSortHashNode(v9, v12, 0LL);
      if ( !SortNode )
        SortNode = (PVOID)MakeSortHashNode(v9);
      v10 = v32;
LABEL_18:
      if ( SortNode )
        goto LABEL_19;
LABEL_35:
      SetLastError_0(0x57u);
      v17 = 0;
LABEL_20:
      if ( v17 == 2 )
        break;
      v7 = v3[1];
      ++v3;
      if ( !v7 )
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
