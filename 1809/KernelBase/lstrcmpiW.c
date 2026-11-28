/*
 * XREFs of lstrcmpiW @ 0x180037110
 * Callers:
 *     <none>
 * Callees:
 *     IsDefaultVersion @ 0x1800305E8 (IsDefaultVersion.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetInvariantSort @ 0x1800339EC (GetInvariantSort.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180069854 (IsMinwinVersion.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 LocHashNode; // rax
  __int64 v5; // rcx
  unsigned __int16 *v6; // rdi
  _DWORD *v7; // rax
  __int64 v8; // rbp
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int16 v11; // ax
  unsigned __int16 *v12; // r8
  int i; // r9d
  __int16 v14; // dx
  __int64 v15; // rbx
  int v16; // r10d
  unsigned __int16 *v17; // r11
  unsigned __int16 *v18; // r9
  unsigned __int16 v19; // r8
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // dx
  unsigned __int16 v22; // cx
  int v23; // edx
  unsigned __int16 v24; // cx
  int v25; // r8d
  int v26; // eax
  PVOID InvariantSort; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // r10d
  const wchar_t *v32; // r9
  unsigned __int16 *v33; // r8
  unsigned __int16 v34; // dx
  unsigned __int16 v35; // ax
  wchar_t v36; // r11
  unsigned __int16 v37; // cx
  int v38; // edx
  unsigned __int16 v39; // cx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 SystemLocaleHashNode; // rax
  __int64 v48; // rax

  LocHashNode = *(_QWORD *)(GetCurrentNlsCache(lpString1, lpString2) + 16);
  if ( !LocHashNode )
  {
    LocHashNode = GetLocHashNode(1024LL, 0LL);
    if ( !LocHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(1024LL) )
        goto LABEL_43;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v30, v29) + 16);
      if ( !LocHashNode )
        goto LABEL_43;
    }
  }
  v6 = *(unsigned __int16 **)(LocHashNode + 24);
  if ( !v6 )
    goto LABEL_43;
  v7 = (_DWORD *)DefaultSortVersion(v5);
  v8 = (__int64)v7;
  if ( *v7 < 0x20u )
    v9 = &NLS_GUID_NULL;
  else
    v9 = (__int64 *)(v7 + 4);
  v10 = *v9 - NLS_GUID_NULL;
  if ( !v10 )
    v10 = v9[1];
  if ( v10 )
  {
    v6 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v8 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v8) )
    {
      SetLastError_0(0x57u);
LABEL_43:
      SetLastError_0(0x57u);
      goto LABEL_31;
    }
    goto LABEL_72;
  }
  if ( !*v6 )
  {
    if ( (unsigned int)IsDefaultVersion(v8) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_36;
    }
LABEL_10:
    if ( v6 )
    {
      v11 = 12;
      v12 = v6;
      for ( i = 10; *v12; v11 = (2 * v11) ^ v14 )
      {
        if ( !i )
          break;
        v14 = *v12++ & 0xDF;
        --i;
      }
      v15 = g_pSortHash[(((unsigned __int8)BYTE1(*(_DWORD *)(v8 + 4)) ^ (unsigned __int8)v11)
                       + ((unsigned __int16)((*(_DWORD *)(v8 + 4) >> 8) ^ v11) >> 8)) & 0x7F];
      if ( v15 )
      {
        do
        {
          if ( (*(_DWORD *)(v8 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) )
          {
            v16 = 85;
            v17 = (unsigned __int16 *)(v15 + 16);
            v18 = v6;
            while ( 1 )
            {
              v19 = *v18;
              v20 = *v18;
              if ( !*v18 )
                break;
              v21 = *v17;
              if ( !*v17 )
                break;
              v22 = v21 | 0x20;
              if ( (unsigned __int16)(v21 - 65) > 0x19u )
                v22 = *v17;
              v23 = v22;
              v24 = v19 | 0x20;
              if ( (unsigned __int16)(v19 - 65) > 0x19u )
                v24 = *v18;
              v25 = v24 - v23;
              if ( v24 != v23 )
                goto LABEL_69;
              --v16;
              ++v18;
              ++v17;
              if ( v16 <= 0 )
              {
                v20 = *v18;
                break;
              }
            }
            if ( !v20 && !*v17 )
              break;
            v25 = -1;
            if ( v20 )
              v25 = 1;
LABEL_69:
            if ( !v25 )
              break;
          }
          v15 = *(_QWORD *)(v15 + 8);
        }
        while ( v15 );
LABEL_28:
        if ( v15 )
          goto LABEL_29;
        goto LABEL_35;
      }
      goto LABEL_35;
    }
LABEL_72:
    v15 = g_pSortGuidHash[((unsigned __int8)*(_DWORD *)(v8 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(v8 + 4))) & 0x7F];
    if ( v15 )
    {
      do
      {
        if ( (*(_DWORD *)(v8 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) )
        {
          v48 = *(_QWORD *)(v8 + 16) - *(_QWORD *)(v15 + 200);
          if ( !v48 )
            v48 = *(_QWORD *)(v8 + 24) - *(_QWORD *)(v15 + 208);
          if ( !v48 )
            break;
        }
        v15 = *(_QWORD *)(v15 + 192);
      }
      while ( v15 );
      goto LABEL_28;
    }
LABEL_35:
    InvariantSort = (PVOID)MakeSortHashNode(v6);
LABEL_36:
    v15 = (__int64)InvariantSort;
    goto LABEL_37;
  }
  if ( *v6 != 33 )
    goto LABEL_10;
  v31 = 85;
  v32 = L"!x-sys-default-locale";
  v33 = v6;
  while ( 1 )
  {
    v34 = *v33;
    v35 = *v33;
    if ( !*v33 )
      break;
    v36 = *v32;
    if ( !*v32 )
      break;
    v37 = v34 | 0x20;
    if ( (unsigned __int16)(v34 - 65) > 0x19u )
      v37 = *v33;
    v38 = v37;
    v39 = v36 | 0x20;
    if ( (unsigned __int16)(v36 - 65) > 0x19u )
      v39 = *v32;
    if ( v38 != v39 )
      goto LABEL_10;
    --v31;
    ++v33;
    ++v32;
    if ( v31 <= 0 )
    {
      v35 = *v33;
      break;
    }
  }
  if ( v35 || *v32 )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v8) )
  {
    v6 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v41, v40, v42) + 24);
    goto LABEL_10;
  }
  v15 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_29;
  v43 = DefaultSortVersion(v41);
  SystemLocaleHashNode = GetSystemLocaleHashNode(v45, v44, v46);
  g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v43, 0LL);
  v15 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = (__int64)InvariantSort;
    goto LABEL_36;
  }
LABEL_37:
  if ( !v15 )
    goto LABEL_43;
LABEL_29:
  v26 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v15 + 240))(
          v15,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v26 )
    return v26 - 2;
LABEL_31:
  v26 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v26 )
    return v26 - 2;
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
