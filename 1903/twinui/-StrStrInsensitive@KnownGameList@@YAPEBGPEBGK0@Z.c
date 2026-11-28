/*
 * XREFs of ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x18018E004
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180081D10 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18018C950 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall KnownGameList::StrStrInsensitive(
        const wchar_t *pwsSubString,
        unsigned int subStringLen,
        const wchar_t *pwszString)
{
  __int64 v3; // rbp
  const wchar_t *v5; // rdi
  __int64 v7; // rsi
  localeinfo_struct *locale; // r13
  bool v9; // al
  unsigned int v10; // r15d
  wint_t v11; // bx
  int v14; // [rsp+70h] [rbp+18h]

  v3 = -1LL;
  v5 = 0LL;
  do
    ++v3;
  while ( pwszString[v3] );
  v14 = v3;
  LODWORD(v7) = 0;
  locale = _create_locale(0, "C");
  if ( *pwszString )
  {
    while ( (int)v3 - (int)v7 >= subStringLen )
    {
      v9 = 1;
      v10 = 0;
      do
      {
        if ( v10 >= subStringLen )
          break;
        v11 = _towlower_l(pwszString[v10 + (unsigned int)v7], locale);
        v9 = v11 == _towlower_l(pwsSubString[v10++], locale);
      }
      while ( v9 );
      LODWORD(v3) = v14;
      if ( v9 )
      {
        v5 = &pwszString[(unsigned int)v7];
        break;
      }
      v7 = (unsigned int)(v7 + 1);
      if ( !pwszString[v7] )
        break;
    }
  }
  _free_locale(locale);
  return v5;
}
