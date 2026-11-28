/*
 * XREFs of SHGetAccelerator @ 0x180477B58
 * Callers:
 *     ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804A1A50 (-get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetAccelerator(PCWSTR pszStart)
{
  unsigned __int16 v2; // bx
  const WCHAR *v3; // rax
  const WCHAR *v4; // rax
  WCHAR v5; // di
  bool v6; // zf

  v2 = -1;
  v3 = pszStart;
  do
  {
    v4 = StrChrW(v3, 0x26u);
    if ( !v4 )
      break;
    v3 = CharNextW(v4);
    v5 = *v3;
    v6 = *v3 == 38;
    if ( *v3 == 38 )
    {
      v3 = CharNextW(v3);
      v6 = 1;
    }
    if ( v6 )
      v5 = v2;
    v2 = v5;
    if ( !v3 )
      break;
  }
  while ( v5 == 0xFFFF );
  if ( v2 == 0xFFFF )
    return *pszStart;
  return v2;
}
