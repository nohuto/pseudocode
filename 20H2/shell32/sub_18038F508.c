/*
 * XREFs of sub_18038F508 @ 0x18038F508
 * Callers:
 *     sub_18038EF10 @ 0x18038EF10 (sub_18038EF10.c)
 *     sub_18038F368 @ 0x18038F368 (sub_18038F368.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_18038F29C @ 0x18038F29C (sub_18038F29C.c)
 *     sub_18038F368 @ 0x18038F368 (sub_18038F368.c)
 */

__int64 __fastcall sub_18038F508(__int64 a1)
{
  const WCHAR *v1; // rdx
  unsigned int v3; // ebx
  LPCWSTR *v4; // r14
  LPVOID *v5; // rsi
  HANDLE FirstFile; // r12
  int v7; // r14d
  const WCHAR *v8; // rdx
  int i; // ebp
  _DWORD *v10; // rax

  v1 = *(const WCHAR **)(a1 + 64);
  v3 = 0;
  if ( !v1 || *(_DWORD *)(a1 + 20) != *(_DWORD *)(a1 + 16) )
    v1 = L"*.*";
  v4 = (LPCWSTR *)(a1 + 56);
  if ( !sub_18038F29C(*(char **)(a1 + 56), (__int64)v1, (void **)(a1 + 56)) )
    return v3;
  v5 = 0LL;
  FirstFile = FindFirstFileExW(
                *v4,
                FindExInfoBasic,
                (LPVOID)(a1 + 80),
                (FINDEX_SEARCH_OPS)((*(_DWORD *)(a1 + 12) >> 2) & 1),
                0LL,
                2u);
  PathRemoveFileSpecW((LPWSTR)*v4);
  if ( FirstFile == (HANDLE)-1LL )
    return v3;
  while ( 1 )
  {
    if ( *(_WORD *)(a1 + 124) == 46 && (!*(_WORD *)(a1 + 126) || *(_WORD *)(a1 + 126) == 46 && !*(_WORD *)(a1 + 128)) )
      goto LABEL_22;
    if ( (*(_BYTE *)(a1 + 80) & 0x10) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      if ( (*(_BYTE *)(a1 + 12) & 4) != 0 )
        goto LABEL_22;
      v8 = *(const WCHAR **)(a1 + 64);
      if ( v8 )
      {
        if ( *(_DWORD *)(a1 + 20) < *(_DWORD *)(a1 + 16) && !PathMatchSpecW((LPCWSTR)(a1 + 124), v8) )
          goto LABEL_22;
      }
    }
    if ( v7 == (*(_DWORD *)(a1 + 12) & 1) )
    {
      v3 = sub_18038F368(a1, (_DWORD *)(a1 + 80));
      if ( v3 )
        goto LABEL_25;
      goto LABEL_22;
    }
    if ( !v5 )
    {
      v5 = (LPVOID *)sub_180069C30(592, 32);
      if ( !v5 )
        break;
    }
    sub_1800A25B0((__int64)v5, 0x7FFFFFFF, (const void *)(a1 + 80));
LABEL_22:
    if ( !FindNextFileW(FirstFile, (LPWIN32_FIND_DATAW)(a1 + 80)) )
      goto LABEL_25;
  }
  v3 = -2147024882;
LABEL_25:
  FindClose(FirstFile);
  if ( v5 )
  {
    if ( !v3 )
    {
      for ( i = 0; i < *(_DWORD *)v5; ++i )
      {
        v10 = (_DWORD *)sub_1800A0920((__int64)v5, i);
        v3 = sub_18038F368(a1, v10);
        if ( v3 )
          break;
      }
    }
    sub_180069B90(v5);
  }
  if ( v3 == 1 )
    return 0;
  return v3;
}
