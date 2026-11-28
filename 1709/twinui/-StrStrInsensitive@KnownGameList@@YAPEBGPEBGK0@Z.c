/*
 * XREFs of ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x1801D8624
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180043DB0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1801D7120 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall KnownGameList::StrStrInsensitive(
        const wchar_t *pwsSubString,
        unsigned int subStringLen,
        const wchar_t *pwszString)
{
  __int64 v3; // rbp
  __int64 v5; // rdi
  __int64 v8; // rsi
  bool v9; // al
  unsigned int v10; // r15d
  wint_t v11; // bx

  v3 = -1LL;
  v5 = 0LL;
  do
    ++v3;
  while ( pwszString[v3] );
  LODWORD(v8) = 0;
  if ( *pwszString )
  {
    while ( (int)v3 - (int)v8 >= subStringLen )
    {
      v9 = 1;
      v10 = 0;
      do
      {
        if ( v10 >= subStringLen )
          break;
        v11 = _towlower_l(pwszString[v10 + (unsigned int)v8], g_InvariantLocale);
        v9 = v11 == _towlower_l(pwsSubString[v10++], g_InvariantLocale);
      }
      while ( v9 );
      if ( v9 )
        return &pwszString[(unsigned int)v8];
      v8 = (unsigned int)(v8 + 1);
      if ( !pwszString[v8] )
        return (const wchar_t *)v5;
    }
  }
  return (const wchar_t *)v5;
}
