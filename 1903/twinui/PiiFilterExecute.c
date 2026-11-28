/*
 * XREFs of PiiFilterExecute @ 0x180446D3C
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180189858 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?GetValue@RtlNameValueArray@@QEBAPEBG_K@Z @ 0x180446BC0 (-GetValue@RtlNameValueArray@@QEBAPEBG_K@Z.c)
 *     ?ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z @ 0x180446C08 (-ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z.c)
 *     AslPathClean @ 0x180447044 (AslPathClean.c)
 */

int __fastcall PiiFilterExecute(wchar_t *PathOut, unsigned __int64 Handle, RtlNameValueArray *Path, const wchar_t *a4)
{
  int result; // eax
  bool v7; // zf
  unsigned __int64 Count; // rax
  unsigned int v9; // r14d
  unsigned __int64 v10; // rbp
  const wchar_t **v11; // rdx
  unsigned __int64 v12; // rax
  char *Buffer; // rcx
  const wchar_t *v14; // rdx
  unsigned __int64 v15; // rdi
  const wchar_t *Value; // rax
  wchar_t *i; // rax
  wchar_t *v18; // rdi
  wchar_t *v19; // rax
  char *v20; // rdi
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned int v23; // r14d
  unsigned __int64 v24; // rdi
  char *v25; // rdx
  unsigned __int64 v26; // rax
  char *v27; // rcx
  unsigned __int64 v28; // rbp
  const wchar_t *v29; // rdi
  const wchar_t *v30; // r9
  wchar_t *v31; // rax
  wchar_t v32; // cx
  int v33; // edx

  result = AslPathClean(a4, PathOut, (unsigned __int64)Path);
  v7 = result == 0;
  if ( result >= 0 )
  {
    _wcslwr(PathOut);
    Count = Path->Array.Array.Count;
    v9 = 0;
    if ( Count )
    {
      v10 = 0LL;
      while ( 1 )
      {
        v11 = 0LL;
        if ( v10 < Count )
        {
          v12 = Path->Array.Array.ItemSize * v10;
          if ( !is_mul_ok(Path->Array.Array.ItemSize, v10)
            || (Buffer = (char *)Path->Array.Array.Buffer, v11 = (const wchar_t **)&Buffer[v12], &Buffer[v12] < Buffer) )
          {
            v11 = 0LL;
          }
        }
        v14 = *v11;
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        if ( !wcsncmp(PathOut, v14, v15) && (PathOut[v15] == 92 || !PathOut[v15]) )
        {
          Value = RtlNameValueArray::GetValue(Path, v10);
          result = ReplaceStringStartInPlace(PathOut, 0x104uLL, Value, v15);
          v7 = result == 0;
          if ( result < 0 )
            break;
        }
        Count = Path->Array.Array.Count;
        v10 = ++v9;
        if ( v9 >= Count )
          goto LABEL_15;
      }
    }
    else
    {
LABEL_15:
      for ( i = wcsstr(PathOut, L"\\users\\"); i; i = wcsstr(PathOut, L"\\users\\") )
      {
        v18 = i + 7;
        v19 = wcschr(i + 7, 0x5Cu);
        v20 = (char *)(v18 - 1);
        if ( v19 )
        {
          v21 = (unsigned __int64)((char *)v19 - v20 + 1) >> 1;
          if ( v20 > (char *)v19 )
            v21 = 0LL;
          if ( v21 )
          {
            while ( v21 )
            {
              *(_WORD *)v20 = 120;
              v20 += 2;
              --v21;
            }
          }
        }
        else
        {
          while ( *(_WORD *)v20 )
          {
            *(_WORD *)v20 = 120;
            v20 += 2;
          }
        }
      }
      v22 = Path[1].Array.Array.Count;
      v23 = 0;
      if ( v22 )
      {
        v24 = 0LL;
        while ( 1 )
        {
          v25 = 0LL;
          if ( v24 < v22 )
          {
            v26 = Path[1].Array.Array.ItemSize * v24;
            if ( !is_mul_ok(Path[1].Array.Array.ItemSize, v24)
              || (v27 = (char *)Path[1].Array.Array.Buffer, v25 = &v27[v26], &v27[v26] < v27) )
            {
              v25 = 0LL;
            }
          }
          v28 = -1LL;
          do
            ++v28;
          while ( *(_WORD *)(*(_QWORD *)v25 + 2 * v28) );
          v29 = RtlNameValueArray::GetValue(Path + 1, v24);
          v31 = wcsstr(PathOut, v30);
          if ( v31 )
          {
            result = ReplaceStringStartInPlace(v31, 260 - (PathOut - v31), v29, v28);
            v7 = result == 0;
            if ( result < 0 )
              break;
          }
          v22 = Path[1].Array.Array.Count;
          v24 = ++v23;
          if ( v23 >= v22 )
            goto LABEL_34;
        }
      }
      else
      {
LABEL_34:
        if ( (unsigned __int16)(*PathOut - 97) <= 0x19u && PathOut[1] == 58 )
        {
          v32 = PathOut[2];
          v33 = 0;
          while ( v32 )
          {
            PathOut[v33++] = v32;
            v32 = PathOut[v33 + 2];
          }
          PathOut[v33] = 0;
        }
        result = 0;
        v7 = 1;
      }
    }
  }
  if ( !v7 )
    *PathOut = 0;
  return result;
}
