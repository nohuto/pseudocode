/*
 * XREFs of lstrcmpiW @ 0x180013400
 * Callers:
 *     <none>
 * Callees:
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180011EDC (GetInvariantSort.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     MakeSortHashNode @ 0x180018428 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180018528 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x180066394 (IsDefaultVersion.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 LocHashNode; // rax
  unsigned __int16 *v5; // rdi
  _DWORD *v6; // rax
  _DWORD *v7; // rbp
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int16 v10; // ax
  unsigned __int16 *v11; // r8
  int i; // r9d
  __int16 v13; // dx
  __int64 v14; // rbx
  int v15; // r9d
  unsigned __int16 *v16; // r10
  unsigned __int16 *v17; // r8
  unsigned __int16 v18; // dx
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // r11
  unsigned __int16 v21; // cx
  int v22; // edx
  unsigned __int16 v23; // cx
  int v24; // eax
  PVOID InvariantSort; // rax
  __int64 v27; // rcx
  int v28; // r10d
  const wchar_t *v29; // r9
  unsigned __int16 *v30; // r8
  unsigned __int16 v31; // dx
  unsigned __int16 v32; // ax
  wchar_t v33; // r11
  unsigned __int16 v34; // cx
  int v35; // edx
  unsigned __int16 v36; // cx
  __int64 *v37; // rbx
  __int64 SystemLocaleHashNode; // rax
  __int64 v39; // rax

  LocHashNode = *(_QWORD *)(GetCurrentNlsCache(lpString1) + 16);
  if ( !LocHashNode )
  {
    LocHashNode = GetLocHashNode(1024LL, 0);
    if ( !LocHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(1024LL) )
        goto LABEL_50;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v27) + 16);
      if ( !LocHashNode )
        goto LABEL_50;
    }
  }
  v5 = *(unsigned __int16 **)(LocHashNode + 24);
  if ( !v5 )
    goto LABEL_50;
  v6 = (_DWORD *)DefaultSortVersion();
  v7 = v6;
  if ( *v6 < 0x20u )
    v8 = &NLS_GUID_NULL;
  else
    v8 = (__int64 *)(v6 + 4);
  v9 = *v8 - NLS_GUID_NULL;
  if ( !v9 )
    v9 = v8[1];
  if ( v9 )
  {
    v5 = 0LL;
    if ( (unsigned int)(v7[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v7) )
    {
      SetLastError_0(0x57u);
LABEL_50:
      SetLastError_0(0x57u);
      goto LABEL_31;
    }
    goto LABEL_72;
  }
  if ( !*v5 )
  {
    if ( (unsigned int)IsDefaultVersion(v7) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_36;
    }
LABEL_10:
    if ( v5 )
    {
      v10 = 12;
      v11 = v5;
      for ( i = 10; *v11; v10 = (2 * v10) ^ v13 )
      {
        if ( !i )
          break;
        v13 = *v11++ & 0xDF;
        --i;
      }
      v14 = g_pSortHash[(((unsigned __int8)BYTE1(v7[1]) ^ (unsigned __int8)v10)
                       + ((unsigned __int16)((v7[1] >> 8) ^ v10) >> 8)) & 0x7F];
      if ( v14 )
      {
        do
        {
          if ( (v7[1] & 0xFFFFFF00) == (*(_DWORD *)(v14 + 216) & 0xFFFFFF00) )
          {
            v15 = 85;
            v16 = (unsigned __int16 *)(v14 + 16);
            v17 = v5;
            while ( 1 )
            {
              v18 = *v17;
              v19 = *v17;
              if ( !*v17 )
                break;
              v20 = *v16;
              if ( !*v16 )
                break;
              v21 = v18 | 0x20;
              if ( (unsigned __int16)(v18 - 65) > 0x19u )
                v21 = *v17;
              v22 = v21;
              v23 = v20 | 0x20;
              if ( (unsigned __int16)(v20 - 65) > 0x19u )
                v23 = *v16;
              if ( v22 != v23 )
                goto LABEL_70;
              --v15;
              ++v17;
              ++v16;
              if ( v15 <= 0 )
              {
                v19 = *v17;
                break;
              }
            }
            if ( !v19 && !*v16 )
              break;
          }
LABEL_70:
          v14 = *(_QWORD *)(v14 + 8);
        }
        while ( v14 );
LABEL_28:
        if ( v14 )
          goto LABEL_29;
        goto LABEL_35;
      }
      goto LABEL_35;
    }
LABEL_72:
    v14 = g_pSortGuidHash[((unsigned __int8)v7[4] ^ (unsigned __int8)BYTE1(v7[1])) & 0x7F];
    if ( v14 )
    {
      do
      {
        if ( (v7[1] & 0xFFFFFF00) == (*(_DWORD *)(v14 + 216) & 0xFFFFFF00) )
        {
          v39 = *((_QWORD *)v7 + 2) - *(_QWORD *)(v14 + 200);
          if ( !v39 )
            v39 = *((_QWORD *)v7 + 3) - *(_QWORD *)(v14 + 208);
          if ( !v39 )
            break;
        }
        v14 = *(_QWORD *)(v14 + 192);
      }
      while ( v14 );
      goto LABEL_28;
    }
LABEL_35:
    InvariantSort = (PVOID)MakeSortHashNode(v5);
LABEL_36:
    v14 = (__int64)InvariantSort;
    goto LABEL_37;
  }
  if ( *v5 != 33 )
    goto LABEL_10;
  v28 = 85;
  v29 = L"!x-sys-default-locale";
  v30 = v5;
  while ( 1 )
  {
    v31 = *v30;
    v32 = *v30;
    if ( !*v30 )
      break;
    v33 = *v29;
    if ( !*v29 )
      break;
    v34 = v31 | 0x20;
    if ( (unsigned __int16)(v31 - 65) > 0x19u )
      v34 = *v30;
    v35 = v34;
    v36 = v33 | 0x20;
    if ( (unsigned __int16)(v33 - 65) > 0x19u )
      v36 = *v29;
    if ( v35 != v36 )
      goto LABEL_10;
    --v28;
    ++v30;
    ++v29;
    if ( v28 <= 0 )
    {
      v32 = *v30;
      break;
    }
  }
  if ( v32 || *v29 )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v7) )
  {
    v5 = *(unsigned __int16 **)(GetSystemLocaleHashNode() + 24);
    goto LABEL_10;
  }
  v14 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_29;
  v37 = (__int64 *)DefaultSortVersion();
  SystemLocaleHashNode = GetSystemLocaleHashNode();
  g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v37, 0LL);
  v14 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = (__int64)InvariantSort;
    goto LABEL_36;
  }
LABEL_37:
  if ( !v14 )
    goto LABEL_50;
LABEL_29:
  v24 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v14 + 240))(
          v14,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v24 )
    return v24 - 2;
LABEL_31:
  v24 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v24 )
    return v24 - 2;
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
