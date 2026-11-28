/*
 * XREFs of PiiFilterExecute @ 0x18049EFEC
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801D4B50 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     AslPathClean @ 0x18049F1A8 (AslPathClean.c)
 */

int __fastcall PiiFilterExecute(wchar_t *PathOut, unsigned __int64 Handle, unsigned __int64 *Path, const wchar_t *a4)
{
  int result; // eax
  unsigned __int64 v8; // rdx
  unsigned int v9; // ebp
  unsigned __int64 v10; // rax
  __int64 v11; // rdi
  const wchar_t **v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // kr00_8
  unsigned __int64 v15; // rcx
  const wchar_t **v16; // rax
  const wchar_t *v17; // rdx
  size_t v18; // rsi
  __int64 *v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rax

  result = AslPathClean(a4, PathOut, (unsigned __int64)Path);
  if ( result >= 0 )
  {
    v8 = Path[2];
    v9 = 0;
    if ( v8 )
    {
      v10 = 0LL;
      v11 = -1LL;
      while ( 1 )
      {
        v12 = 0LL;
        if ( v10 < v8 )
        {
          v14 = v10;
          v13 = Path[1] * v10;
          if ( is_mul_ok(Path[1], v14)
            && (v15 = Path[5], v16 = (const wchar_t **)(v15 + v13), (unsigned __int64)v16 >= v15) )
          {
            v12 = v16;
          }
          else
          {
            v12 = 0LL;
          }
        }
        v17 = *v12;
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        if ( !_wcsnicmp(a4, v17, v18) && (a4[v18] == 92 || !a4[v18]) )
          break;
        v8 = Path[2];
        v10 = ++v9;
        if ( v9 >= v8 )
          return 0;
      }
      v19 = 0LL;
      if ( v9 < Path[2] )
      {
        if ( is_mul_ok(Path[1], v9) && (v20 = Path[5], v20 + Path[1] * v9 >= v20) )
          v19 = (__int64 *)(v20 + Path[1] * v9);
        else
          v19 = 0LL;
      }
      v21 = *v19;
      do
        ++v11;
      while ( *(_WORD *)(v21 + 2 * v11) );
      wcscpy_s(PathOut, 0x104uLL, (const wchar_t *)(v21 + 2 + 2 * v11));
      wcscat_s(PathOut, 0x104uLL, &a4[v18]);
    }
    return 0;
  }
  return result;
}
