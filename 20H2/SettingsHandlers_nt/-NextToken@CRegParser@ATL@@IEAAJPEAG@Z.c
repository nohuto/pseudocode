/*
 * XREFs of ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x1800120D0
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180011490 (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180011A24 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800122BC (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180012AB0 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CRegParser::NextToken(LPCWSTR *this, unsigned __int16 *a2)
{
  const WCHAR *v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int16 *v6; // rbp
  LPWSTR v7; // rcx
  WCHAR i; // ax
  const WCHAR *v9; // rsi
  LPWSTR v10; // rax
  __int64 v11; // rdx
  signed __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  LPWSTR v15; // rax
  LPCWSTR v16; // r8
  __int64 v17; // rdx
  signed __int64 v18; // rsi
  __int64 v19; // rcx

  while ( 1 )
  {
    v4 = *this;
    v5 = *(unsigned __int16 *)*this;
    if ( (unsigned __int16)v5 < 9u || (unsigned __int16)v5 > 0xAu && (_WORD)v5 != 13 && (_WORD)v5 != 32 )
      break;
    *this = CharNextW(*this);
  }
  if ( (_WORD)v5 )
  {
    v6 = a2 + 4096;
    if ( (_WORD)v5 == 39 )
    {
      v7 = CharNextW(*this);
      *this = v7;
      for ( i = *v7; i && (i != 39 || *CharNextW(v7) == 39); i = *v7 )
      {
        v9 = *this;
        if ( **this == 39 )
        {
          v9 = CharNextW(*this);
          *this = v9;
        }
        v10 = CharNextW(v9);
        *this = v10;
        v7 = v10;
        v11 = v10 - v9;
        if ( &a2[v11 + 1] >= v6 )
          return 2147614729LL;
        if ( (int)v11 > 0 )
        {
          v12 = (char *)v9 - (char *)a2;
          v13 = (unsigned int)v11;
          do
          {
            *a2 = *(unsigned __int16 *)((char *)a2 + v12);
            ++a2;
            --v13;
          }
          while ( v13 );
          v7 = (LPWSTR)*this;
        }
      }
      if ( **this && a2 < v6 )
      {
        *a2 = 0;
        *this = CharNextW(*this);
        return 0LL;
      }
    }
    else
    {
      do
      {
        if ( (unsigned __int16)v5 <= 0x20u )
        {
          v14 = 0x100002600LL;
          if ( _bittest64(&v14, v5) )
            break;
        }
        v15 = CharNextW(v4);
        *this = v15;
        v16 = v15;
        v17 = v15 - v4;
        if ( &a2[v17 + 1] >= v6 )
          return 2147614729LL;
        if ( (int)v17 > 0 )
        {
          v18 = (char *)v4 - (char *)a2;
          v19 = (unsigned int)v17;
          do
          {
            *a2 = *(unsigned __int16 *)((char *)a2 + v18);
            ++a2;
            --v19;
          }
          while ( v19 );
          v16 = *this;
        }
        v5 = *(unsigned __int16 *)v16;
        v4 = v16;
      }
      while ( (_WORD)v5 );
      if ( a2 < v6 )
      {
        *a2 = 0;
        return 0LL;
      }
    }
  }
  return 2147614729LL;
}
