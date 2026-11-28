/*
 * XREFs of ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x18016E278
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800448B0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18016CB70 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall KnownGameList::StrStrInsensitive(
        KnownGameList *this,
        const unsigned __int16 *a2,
        _WORD *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rbp
  _WORD *v6; // rdi
  unsigned int v7; // r12d
  __int64 v8; // rsi
  __crt_locale_pointers *locale; // r13
  bool v10; // al
  unsigned int v11; // r15d
  wint_t v12; // bx
  int v15; // [rsp+70h] [rbp+18h]

  v4 = -1LL;
  v6 = 0LL;
  v7 = (unsigned int)a2;
  do
    ++v4;
  while ( a3[v4] );
  v15 = v4;
  LODWORD(v8) = 0;
  locale = _create_locale(0, "C");
  if ( *a3 )
  {
    while ( (int)v4 - (int)v8 >= v7 )
    {
      v10 = 1;
      v11 = 0;
      do
      {
        if ( v11 >= v7 )
          break;
        v12 = _towlower_l(a3[v11 + (unsigned int)v8], locale);
        v10 = v12 == _towlower_l(*((_WORD *)this + v11++), locale);
      }
      while ( v10 );
      LODWORD(v4) = v15;
      if ( v10 )
      {
        v6 = &a3[(unsigned int)v8];
        break;
      }
      v8 = (unsigned int)(v8 + 1);
      if ( !a3[v8] )
        break;
    }
  }
  _free_locale(locale);
  return v6;
}
