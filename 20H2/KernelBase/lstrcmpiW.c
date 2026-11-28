/*
 * XREFs of lstrcmpiW @ 0x1800238D0
 * Callers:
 *     <none>
 * Callees:
 *     GetLocHashNode @ 0x18001B07C (GetLocHashNode.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180022DC0 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
 *     GetSortHashValue @ 0x180024560 (GetSortHashValue.c)
 *     GetInvariantSort @ 0x180027724 (GetInvariantSort.c)
 *     SetupSystemLocaleHashNode @ 0x1800505D4 (SetupSystemLocaleHashNode.c)
 *     MakeSortHashNode @ 0x180071D94 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180071EE4 (IsMinwinVersion.c)
 *     IsTransientLcid @ 0x180081AD0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 *     IsDefaultVersion @ 0x1800FA0F8 (IsDefaultVersion.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  HANDLE LocHashNode; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int16 *v8; // rdi
  _DWORD *v9; // rax
  _DWORD *v10; // rbp
  __int64 *v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // esi
  __int64 v14; // rbx
  unsigned int v15; // esi
  int v16; // r8d
  __int16 *v17; // r9
  __int16 *v18; // rdx
  __int16 v19; // r11
  __int16 v20; // r10
  __int16 v21; // r11
  __int16 v22; // cx
  int v23; // eax
  __int64 InvariantSort; // rax
  __int64 v26; // rcx
  int v27; // r10d
  const wchar_t *v28; // r8
  __int16 *v29; // rdx
  __int16 v30; // cx
  __int16 v31; // ax
  wchar_t v32; // r11
  __int16 v33; // r9
  __int16 v34; // cx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax

  LocHashNode = GetCurrentNlsCache()[2];
  if ( !LocHashNode )
  {
    LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0);
    if ( !LocHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(1024LL) )
        goto LABEL_45;
      LocHashNode = GetCurrentNlsCache()[2];
      if ( !LocHashNode )
        goto LABEL_45;
    }
  }
  v8 = (unsigned __int16 *)*((_QWORD *)LocHashNode + 3);
  if ( !v8 )
    goto LABEL_45;
  v9 = (_DWORD *)DefaultSortVersion(v6, v5, v7);
  v10 = v9;
  if ( *v9 < 0x20u )
    v11 = &NLS_GUID_NULL;
  else
    v11 = (__int64 *)(v9 + 4);
  v12 = *v11 - NLS_GUID_NULL;
  if ( !v12 )
    v12 = v11[1];
  if ( v12 )
  {
    v8 = 0LL;
    if ( (unsigned int)(v10[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v10) )
    {
      SetLastError_0(0x57u);
LABEL_45:
      SetLastError_0(0x57u);
      goto LABEL_33;
    }
    goto LABEL_79;
  }
  if ( !*v8 )
  {
    if ( (unsigned int)IsDefaultVersion(v10) )
    {
      InvariantSort = GetInvariantSort(v26);
      goto LABEL_38;
    }
LABEL_10:
    if ( v8 )
    {
      v13 = v10[1];
      v14 = g_pSortHash[(int)GetSortHashValue(v8, v13)];
      if ( v14 )
      {
        v15 = v13 & 0xFFFFFF00;
        do
        {
          if ( v15 == (*(_DWORD *)(v14 + 216) & 0xFFFFFF00) )
          {
            v16 = 85;
            v17 = (__int16 *)(v14 + 16);
            v18 = (__int16 *)v8;
            while ( 1 )
            {
              v19 = *v18;
              if ( !*v18 )
                break;
              v20 = *v17;
              if ( !*v17 )
                break;
              v21 = v19 | 0x20;
              if ( (unsigned __int16)(*v18 - 65) > 0x19u )
                v21 = *v18;
              v22 = v20 | 0x20;
              if ( (unsigned __int16)(v20 - 65) > 0x19u )
                v22 = *v17;
              if ( v21 == 95 )
                v21 = 45;
              if ( v22 == 95 )
                v22 = 45;
              if ( v21 != v22 )
                goto LABEL_77;
              --v16;
              ++v18;
              ++v17;
              if ( v16 <= 0 )
              {
                v19 = *v18;
                break;
              }
            }
            if ( !v19 && !*v17 )
              break;
          }
LABEL_77:
          v14 = *(_QWORD *)(v14 + 8);
        }
        while ( v14 );
LABEL_30:
        if ( v14 )
          goto LABEL_31;
        goto LABEL_37;
      }
      goto LABEL_37;
    }
LABEL_79:
    v14 = g_pSortGuidHash[((unsigned __int8)v10[4] ^ (unsigned __int8)BYTE1(v10[1])) & 0x7F];
    if ( v14 )
    {
      do
      {
        if ( (v10[1] & 0xFFFFFF00) == (*(_DWORD *)(v14 + 216) & 0xFFFFFF00) )
        {
          v42 = *((_QWORD *)v10 + 2) - *(_QWORD *)(v14 + 200);
          if ( !v42 )
            v42 = *((_QWORD *)v10 + 3) - *(_QWORD *)(v14 + 208);
          if ( !v42 )
            break;
        }
        v14 = *(_QWORD *)(v14 + 192);
      }
      while ( v14 );
      goto LABEL_30;
    }
LABEL_37:
    InvariantSort = MakeSortHashNode(v8);
LABEL_38:
    v14 = InvariantSort;
    goto LABEL_39;
  }
  if ( *v8 != 33 )
    goto LABEL_10;
  v27 = 85;
  v28 = L"!x-sys-default-locale";
  v29 = (__int16 *)v8;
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
      goto LABEL_10;
    --v27;
    ++v29;
    ++v28;
    if ( v27 <= 0 )
    {
      v31 = *v29;
      break;
    }
  }
  if ( v31 || *v28 )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v10) )
  {
    v41 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v41 = gpSysLocHashN;
    }
    v8 = *(unsigned __int16 **)(v41 + 24);
    goto LABEL_10;
  }
  v14 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_31;
  v38 = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v38 = gpSysLocHashN;
  }
  v39 = DefaultSortVersion(v36, v35, v37);
  g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(v38 + 24), v39, 0LL);
  v14 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort(v40);
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_38;
  }
LABEL_39:
  if ( !v14 )
    goto LABEL_45;
LABEL_31:
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v14 + 240))(
          v14,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v23 )
    return v23 - 2;
LABEL_33:
  v23 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v23 )
    return v23 - 2;
  if ( lpString1 )
  {
    if ( lpString2 )
      return _wcsicmp(lpString1, lpString2);
    else
      return 1;
  }
  else if ( lpString2 )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
