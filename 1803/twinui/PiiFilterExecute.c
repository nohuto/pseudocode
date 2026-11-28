/*
 * XREFs of PiiFilterExecute @ 0x1803DFC10
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801177CC (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z @ 0x180065D64 (-ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z.c)
 *     AslPathClean @ 0x1803E2518 (AslPathClean.c)
 */

__int64 __fastcall PiiFilterExecute(_WORD *a1, __int64 a2, unsigned __int64 *a3, void *a4)
{
  int v5; // r12d
  __int64 result; // rax
  bool v8; // zf
  unsigned __int64 v9; // rax
  unsigned int v10; // r15d
  unsigned __int64 v11; // rsi
  __int64 v12; // rbx
  const wchar_t **v13; // rdx
  const wchar_t *v14; // rdx
  size_t v15; // rdi
  __int16 v16; // ax
  __int64 *v17; // rdx
  __int64 v18; // rax
  wchar_t *i; // rax
  wchar_t *v20; // rdi
  wchar_t *v21; // rax
  char *v22; // rdi
  unsigned __int64 v23; // rcx
  wchar_t *v24; // rax
  __int64 v25; // rdx

  v5 = 0;
  result = AslPathClean(a4, a1);
  v8 = (_DWORD)result == 0;
  if ( (int)result >= 0 )
  {
    v9 = a3[2];
    v10 = 0;
    if ( v9 )
    {
      v11 = 0LL;
      v12 = -1LL;
      while ( 1 )
      {
        v13 = 0LL;
        if ( v11 < v9 )
        {
          if ( is_mul_ok(a3[1], v11) && a3[5] + a3[1] * v11 >= a3[5] )
            v13 = (const wchar_t **)(a3[5] + a3[1] * v11);
          else
            v13 = 0LL;
        }
        v14 = *v13;
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        if ( !_wcsnicmp(a1, v14, v15) )
        {
          v16 = a1[v15];
          if ( v16 == 92 || !v16 )
            break;
        }
        v9 = a3[2];
        v11 = ++v10;
        if ( v10 >= v9 )
          goto LABEL_25;
      }
      v17 = 0LL;
      if ( v11 < a3[2] )
      {
        if ( is_mul_ok(a3[1], v11) && a3[5] + a3[1] * v11 >= a3[5] )
          v17 = (__int64 *)(a3[5] + a3[1] * v11);
        else
          v17 = 0LL;
      }
      v18 = *v17;
      do
        v8 = *(_WORD *)(v18 + 2 * v12++ + 2) == 0;
      while ( !v8 );
      result = ReplaceStringStartInPlace(a1, (__int64)v17, (const unsigned __int16 *)(v18 + 2 + 2 * v12), v15);
      v8 = (_DWORD)result == 0;
      if ( (int)result < 0 )
        goto LABEL_40;
      v5 = 1;
    }
LABEL_25:
    _wcslwr(a1);
    for ( i = wcsstr(a1, L"\\users\\"); i; i = wcsstr(a1, L"\\users\\") )
    {
      v20 = i + 7;
      v21 = wcschr(i + 7, 0x5Cu);
      v22 = (char *)(v20 - 1);
      if ( v21 )
      {
        v23 = (unsigned __int64)((char *)v21 - v22 + 1) >> 1;
        if ( v22 > (char *)v21 )
          v23 = 0LL;
        if ( v23 )
        {
          while ( v23 )
          {
            *(_WORD *)v22 = 120;
            v22 += 2;
            --v23;
          }
        }
      }
      else
      {
        for ( ; *(_WORD *)v22; v22 += 2 )
          *(_WORD *)v22 = 120;
      }
    }
    if ( v5 )
      return 0LL;
    v24 = wcsrchr(a1, 0x5Cu);
    if ( !v24 )
      return 0LL;
    result = ReplaceStringStartInPlace(a1, v25, L"%UNKNOWNPATH%", v24 - a1);
    v8 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
      return 0LL;
  }
LABEL_40:
  if ( !v8 )
    *a1 = 0;
  return result;
}
