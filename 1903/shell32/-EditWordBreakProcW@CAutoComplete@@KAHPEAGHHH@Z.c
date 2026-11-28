/*
 * XREFs of ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x18037A060
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800D5EF8 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?_IsBreakChar@CAutoComplete@@KAHG@Z @ 0x18037AEF8 (-_IsBreakChar@CAutoComplete@@KAHG@Z.c)
 */

__int64 __fastcall CAutoComplete::EditWordBreakProcW(LPCWSTR lpszStart, int a2, int a3, int a4)
{
  int v4; // esi
  const WCHAR *v6; // rdi
  const WCHAR *v7; // rbx
  int v8; // r9d
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // cx
  const WCHAR *v11; // rbp
  int IsBreakChar; // r14d
  unsigned __int16 *v13; // rax

  v4 = 0;
  v6 = lpszStart;
  v7 = &lpszStart[a2];
  if ( a4 )
  {
    v8 = a4 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = *v7;
        dword_180680F60 = 1;
        LODWORD(v7) = CAutoComplete::_IsBreakChar(v9);
      }
      else
      {
        LODWORD(v7) = 0;
      }
    }
    else
    {
      v10 = *v7;
      dword_180680F60 = 0;
      v11 = &v6[a3];
      IsBreakChar = CAutoComplete::_IsBreakChar(v10);
      if ( v7 != v11 )
      {
        v7 = CharNextW(v7);
        if ( v7 != v11 )
        {
          LOBYTE(v4) = IsBreakChar == 0;
          do
          {
            if ( (unsigned int)CAutoComplete::_IsBreakChar(*v7) )
            {
              v4 = 0;
            }
            else if ( !v4 )
            {
              break;
            }
            v7 = CharNextW(v7);
          }
          while ( v7 != v11 );
        }
      }
      return (unsigned int)(v7 - v6);
    }
  }
  else
  {
    while ( 1 )
    {
      v13 = CharPrevW(lpszStart, v7);
      v7 = v13;
      if ( v13 == v6 )
        break;
      if ( (unsigned int)CAutoComplete::_IsBreakChar(*v13) )
      {
        if ( dword_180680F60 || v4 )
          break;
      }
      else
      {
        dword_180680F60 = 0;
        v4 = 1;
      }
      lpszStart = v6;
    }
    v7 -= (__int64)v6;
    if ( (int)v7 > 0 && (int)v7 < a3 )
      LODWORD(v7) = (_DWORD)v7 + 1;
  }
  return (unsigned int)v7;
}
