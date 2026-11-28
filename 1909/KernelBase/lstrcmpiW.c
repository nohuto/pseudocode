/*
 * XREFs of lstrcmpiW @ 0x18003C490
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x18001B120 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001B224 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     CompareStringW @ 0x18003DC40 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18003E9C0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x1800427D8 (GetLocHashNode.c)
 *     IsDefaultVersion @ 0x180042898 (IsDefaultVersion.c)
 *     GetInvariantSort @ 0x180042E7C (GetInvariantSort.c)
 *     IsTransientLcid @ 0x18007B084 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 LocHashNode; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const wchar_t *v7; // rsi
  _DWORD *v8; // rax
  __int64 v9; // rbp
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  const wchar_t *v13; // rcx
  int i; // r8d
  wchar_t v15; // dx
  int v16; // eax
  int v17; // edx
  __int64 v18; // rbx
  int v19; // r8d
  __int16 *v20; // r9
  __int16 *v21; // rdx
  __int16 v22; // cx
  __int16 v23; // ax
  __int16 v24; // r10
  __int16 v25; // r11
  __int16 v26; // cx
  int v27; // eax
  __int64 InvariantSort; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // r10d
  const wchar_t *v34; // r8
  __int16 *v35; // rdx
  __int16 v36; // cx
  __int16 v37; // ax
  wchar_t v38; // r11
  __int16 v39; // r9
  __int16 v40; // cx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v46; // rcx
  __int64 v47; // rax

  LocHashNode = *(_QWORD *)(GetCurrentNlsCache(lpString1, lpString2) + 16);
  if ( !LocHashNode )
  {
    LocHashNode = GetLocHashNode(1024LL, 0LL);
    if ( !LocHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(1024LL) )
        goto LABEL_51;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v31, v30) + 16);
      if ( !LocHashNode )
        goto LABEL_51;
    }
  }
  v7 = *(const wchar_t **)(LocHashNode + 24);
  if ( !v7 )
    goto LABEL_51;
  v8 = (_DWORD *)DefaultSortVersion(v6, v5);
  v9 = (__int64)v8;
  if ( *v8 < 0x20u )
    v10 = &NLS_GUID_NULL;
  else
    v10 = (__int64 *)(v8 + 4);
  v11 = *v10 - NLS_GUID_NULL;
  if ( !v11 )
    v11 = v10[1];
  if ( v11 )
  {
    v7 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v9 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v9) )
    {
      SetLastError_0(0x57u);
LABEL_51:
      SetLastError_0(0x57u);
      goto LABEL_39;
    }
    goto LABEL_81;
  }
  if ( !*v7 )
  {
    if ( (unsigned int)IsDefaultVersion(v9) )
    {
      InvariantSort = GetInvariantSort(v32);
      goto LABEL_44;
    }
LABEL_10:
    if ( v7 )
    {
      v12 = 12;
      v13 = v7;
      for ( i = 10; *v13; v12 = v17 ^ v16 )
      {
        if ( !i )
          break;
        v15 = *v13;
        v16 = 2 * v12;
        if ( *v13 == 45 || v15 == 95 )
          v17 = i;
        else
          v17 = v15 & 0xDF;
        ++v13;
        --i;
      }
      v18 = g_pSortHash[(((unsigned __int8)BYTE1(*(_DWORD *)(v9 + 4)) ^ (unsigned __int8)v12)
                       + ((unsigned __int16)((*(_DWORD *)(v9 + 4) >> 8) ^ v12) >> 8)) & 0x7F];
      if ( v18 )
      {
        do
        {
          if ( (*(_DWORD *)(v9 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) )
          {
            v19 = 85;
            v20 = (__int16 *)(v18 + 16);
            v21 = (__int16 *)v7;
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
              v26 = v24 | 0x20;
              if ( (unsigned __int16)(v24 - 65) > 0x19u )
                v26 = *v20;
              if ( v25 == 95 )
                v25 = 45;
              if ( v26 == 95 )
                v26 = 45;
              if ( v25 != v26 )
                goto LABEL_79;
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
              break;
          }
LABEL_79:
          v18 = *(_QWORD *)(v18 + 8);
        }
        while ( v18 );
LABEL_36:
        if ( v18 )
          goto LABEL_37;
        goto LABEL_43;
      }
      goto LABEL_43;
    }
LABEL_81:
    v18 = g_pSortGuidHash[((unsigned __int8)*(_DWORD *)(v9 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(v9 + 4))) & 0x7F];
    if ( v18 )
    {
      do
      {
        if ( (*(_DWORD *)(v9 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) )
        {
          v47 = *(_QWORD *)(v9 + 16) - *(_QWORD *)(v18 + 200);
          if ( !v47 )
            v47 = *(_QWORD *)(v9 + 24) - *(_QWORD *)(v18 + 208);
          if ( !v47 )
            break;
        }
        v18 = *(_QWORD *)(v18 + 192);
      }
      while ( v18 );
      goto LABEL_36;
    }
LABEL_43:
    InvariantSort = MakeSortHashNode(v7, v9, 0LL);
LABEL_44:
    v18 = InvariantSort;
    goto LABEL_45;
  }
  if ( *v7 != 33 )
    goto LABEL_10;
  v33 = 85;
  v34 = L"!x-sys-default-locale";
  v35 = (__int16 *)v7;
  while ( 1 )
  {
    v36 = *v35;
    v37 = *v35;
    if ( !*v35 )
      break;
    v38 = *v34;
    if ( !*v34 )
      break;
    v39 = v36 | 0x20;
    if ( (unsigned __int16)(v36 - 65) > 0x19u )
      v39 = *v35;
    v40 = v38 | 0x20;
    if ( (unsigned __int16)(v38 - 65) > 0x19u )
      v40 = *v34;
    if ( v39 == 95 )
      v39 = 45;
    if ( v40 == 95 )
      v40 = 45;
    if ( v39 != v40 )
      goto LABEL_10;
    --v33;
    ++v35;
    ++v34;
    if ( v33 <= 0 )
    {
      v37 = *v35;
      break;
    }
  }
  if ( v37 || *v34 )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v9) )
  {
    v7 = *(const wchar_t **)(GetSystemLocaleHashNode(v42) + 24);
    goto LABEL_10;
  }
  v18 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_37;
  v43 = DefaultSortVersion(v42, v41);
  SystemLocaleHashNode = GetSystemLocaleHashNode(v44);
  g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v43, 0LL);
  v18 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort(v46);
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_44;
  }
LABEL_45:
  if ( !v18 )
    goto LABEL_51;
LABEL_37:
  v27 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v18 + 240))(
          v18,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v27 )
    return v27 - 2;
LABEL_39:
  v27 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v27 )
    return v27 - 2;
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
