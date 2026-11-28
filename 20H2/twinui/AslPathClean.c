/*
 * XREFs of AslPathClean @ 0x1804128F8
 * Callers:
 *     PiiFilterExecute @ 0x1804125F4 (PiiFilterExecute.c)
 * Callees:
 *     memmove_0 @ 0x1800B8CEB (memmove_0.c)
 */

__int64 __fastcall AslPathClean(const wchar_t *Src, void *a2)
{
  unsigned __int64 v2; // rsi
  unsigned int v4; // edi
  wchar_t *v6; // rbx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 i; // rdx
  wchar_t v10; // ax
  wchar_t v11; // ax
  unsigned __int64 v12; // rax
  __int16 v13; // ax
  __int16 v14; // ax
  unsigned __int64 v15; // rax

  v2 = -1LL;
  v4 = 0;
  do
    ++v2;
  while ( Src[v2] );
  if ( v2 + 1 > 0x104 )
    return (unsigned int)-1073741789;
  v6 = wcschr(Src, 0x3Au);
  if ( v6 )
    goto LABEL_10;
  v7 = 4LL;
  if ( wcsncmp(Src, L"\\??\\", 4uLL) )
  {
    if ( !wcsncmp(Src, L"\\\\", 2uLL) )
    {
      v7 = 2LL;
      goto LABEL_12;
    }
    v6 = wcschr(Src, 0x5Cu);
    if ( !v6 )
    {
      v7 = 1LL;
      goto LABEL_12;
    }
LABEL_10:
    v7 = ((unsigned __int64)((char *)v6 - (char *)Src) >> 1) + 1;
  }
LABEL_12:
  memmove_0(a2, Src, 2 * v7);
  v8 = v7;
  for ( i = v7; i < v2; ++i )
  {
    if ( Src[i] == 92 || Src[i] == 47 )
    {
      if ( !v8 || *((_WORD *)a2 + v8 - 1) != 92 )
        *((_WORD *)a2 + v8++) = 92;
    }
    else if ( Src[i] == 46 )
    {
      if ( i + 1 == v2 )
        break;
      v11 = Src[i + 1];
      if ( v11 == 92 || v11 == 47 )
      {
        ++i;
      }
      else if ( v11 == 46 )
      {
        v12 = i + 2;
        if ( i + 2 == v2 || Src[v12] == 92 || Src[v12] == 47 )
        {
          if ( v8 >= v7 )
          {
            do
            {
              v13 = *((_WORD *)a2 + v8);
              *((_WORD *)a2 + v8) = 0;
              if ( v13 == 92 )
                break;
              --v8;
            }
            while ( v8 >= v7 );
            while ( v8 >= v7 )
            {
              v14 = *((_WORD *)a2 + v8);
              *((_WORD *)a2 + v8) = 0;
              if ( v14 == 92 )
                break;
              --v8;
            }
          }
          v15 = v8 + 1;
          ++i;
          if ( v8 >= v7 )
            v15 = v8;
          v8 = v15;
        }
      }
    }
    else
    {
      if ( i < v2 )
      {
        do
        {
          v10 = Src[i];
          if ( v10 == 92 )
            break;
          if ( v10 == 47 )
            break;
          *((_WORD *)a2 + v8) = v10;
          ++i;
          ++v8;
        }
        while ( i < v2 );
        if ( i < v2 && v8 >= 2 && *((_WORD *)a2 + v8 - 1) == 46 && *((_WORD *)a2 + v8 - 2) != 46 )
          --v8;
      }
      --i;
    }
  }
  *((_WORD *)a2 + v8) = 0;
  return v4;
}
