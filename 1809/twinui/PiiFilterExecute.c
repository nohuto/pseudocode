/*
 * XREFs of PiiFilterExecute @ 0x18042C9B8
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x18016CAF8 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z @ 0x18042C894 (-ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z.c)
 *     AslPathClean @ 0x18042CD24 (AslPathClean.c)
 */

__int64 __fastcall PiiFilterExecute(char *a1, __int64 a2, unsigned __int64 *a3, void *a4)
{
  int v5; // r12d
  __int64 result; // rax
  bool v8; // zf
  unsigned __int64 v9; // rax
  __int64 v10; // rsi
  unsigned int v11; // r15d
  unsigned __int64 v12; // rbp
  const wchar_t **v13; // rdx
  const wchar_t *v14; // rdx
  size_t v15; // rdi
  __int16 v16; // ax
  __int64 *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  wchar_t *i; // rax
  wchar_t *v21; // rdi
  wchar_t *v22; // rax
  char *v23; // rdi
  unsigned __int64 v24; // rcx
  wchar_t *v25; // rcx
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rdi
  unsigned __int64 v29; // rdx
  _WORD *v30; // rcx
  __int16 v31; // ax
  unsigned __int64 v32; // rsi
  char *v33; // rcx
  unsigned __int64 v34; // rsi

  v5 = 0;
  result = AslPathClean(a4, a1);
  v8 = (_DWORD)result == 0;
  if ( (int)result < 0 )
    goto LABEL_42;
  v9 = a3[2];
  v10 = -1LL;
  v11 = 0;
  if ( v9 )
  {
    v12 = 0LL;
    while ( 1 )
    {
      v13 = 0LL;
      if ( v12 < v9 )
      {
        if ( is_mul_ok(a3[1], v12) && a3[5] + a3[1] * v12 >= a3[5] )
          v13 = (const wchar_t **)(a3[5] + a3[1] * v12);
        else
          v13 = 0LL;
      }
      v14 = *v13;
      v15 = -1LL;
      do
        ++v15;
      while ( v14[v15] );
      if ( !_wcsnicmp((const wchar_t *)a1, v14, v15) )
      {
        v16 = *(_WORD *)&a1[2 * v15];
        if ( v16 == 92 || !v16 )
          break;
      }
      v9 = a3[2];
      v12 = ++v11;
      if ( v11 >= v9 )
        goto LABEL_25;
    }
    v17 = 0LL;
    if ( v12 < a3[2] )
    {
      if ( is_mul_ok(a3[1], v12) && a3[5] + a3[1] * v12 >= a3[5] )
        v17 = (__int64 *)(a3[5] + a3[1] * v12);
      else
        v17 = 0LL;
    }
    v18 = *v17;
    v19 = -1LL;
    do
      ++v19;
    while ( *(_WORD *)(v18 + 2 * v19) );
    result = ReplaceStringStartInPlace(
               (unsigned __int16 *)a1,
               (__int64)v17,
               (const unsigned __int16 *)(v18 + 2 * (v19 + 1)),
               v15);
    v8 = (_DWORD)result == 0;
    if ( (int)result < 0 )
      goto LABEL_42;
    v5 = 1;
  }
LABEL_25:
  _wcslwr((wchar_t *)a1);
  for ( i = wcsstr((const wchar_t *)a1, L"\\users\\"); i; i = wcsstr((const wchar_t *)a1, L"\\users\\") )
  {
    v21 = i + 7;
    v22 = wcschr(i + 7, 0x5Cu);
    v23 = (char *)(v21 - 1);
    if ( v22 )
    {
      v24 = (unsigned __int64)((char *)v22 - v23 + 1) >> 1;
      if ( v23 > (char *)v22 )
        v24 = 0LL;
      if ( v24 )
      {
        while ( v24 )
        {
          *(_WORD *)v23 = 120;
          v23 += 2;
          --v24;
        }
      }
    }
    else
    {
      for ( ; *(_WORD *)v23; v23 += 2 )
        *(_WORD *)v23 = 120;
    }
  }
  if ( v5 )
    return 0LL;
  v25 = wcsrchr((const wchar_t *)a1, 0x5Cu);
  if ( !v25 )
    return 0LL;
  v26 = -1LL;
  v27 = (((char *)v25 - a1) >> 1) - 13;
  v28 = v27;
  do
    ++v26;
  while ( *(_WORD *)&a1[2 * v26] );
  if ( (unsigned __int64)(v26 - v27) <= 0x104 )
  {
    if ( v27 <= 0 )
    {
      if ( v27 < 0 )
      {
        do
          ++v10;
        while ( *(_WORD *)&a1[2 * v10] );
        v32 = v10 - v27;
        if ( v32 >= 0xD )
        {
          v33 = &a1[2 * v32];
          v34 = v32 - 12;
          do
          {
            *(_WORD *)v33 = *(_WORD *)&v33[2 * v28];
            v33 -= 2;
            --v34;
          }
          while ( v34 );
        }
      }
    }
    else
    {
      v29 = 13LL;
      v30 = a1 + 26;
      do
      {
        v31 = v30[v28];
        *v30 = v31;
        if ( !v31 )
          break;
        ++v29;
        ++v30;
      }
      while ( v29 < 0x104 );
    }
    *(_DWORD *)a1 = 5570597;
    *((_WORD *)a1 + 12) = 37;
    *((_DWORD *)a1 + 1) = 4915278;
    *((_DWORD *)a1 + 2) = 5177422;
    *((_DWORD *)a1 + 3) = 5111895;
    *((_DWORD *)a1 + 4) = 4259920;
    *((_DWORD *)a1 + 5) = 4718676;
    return 0LL;
  }
  result = 3221225507LL;
  v8 = 0;
LABEL_42:
  if ( !v8 )
    *(_WORD *)a1 = 0;
  return result;
}
