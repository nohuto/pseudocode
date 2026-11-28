/*
 * XREFs of ?StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z @ 0x18018DF34
 * Callers:
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18018C950 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall KnownGameList::StrCmpInsensitive(
        const wchar_t *pwsStr1,
        unsigned int str1Len,
        const wchar_t *pwsStr2,
        unsigned int str2Len)
{
  unsigned int v6; // ebx
  __int64 v7; // rsi
  localeinfo_struct *locale; // r15
  int v11; // ebx
  wint_t v12; // ax

  v6 = 0;
  v7 = 0LL;
  locale = _create_locale(0, "C");
  do
  {
    if ( (unsigned int)v7 >= str1Len )
      break;
    if ( (unsigned int)v7 >= str2Len )
      break;
    v11 = _towlower_l(pwsStr1[v7], locale);
    v12 = _towlower_l(pwsStr2[v7], locale);
    v7 = (unsigned int)(v7 + 1);
    v6 = v11 - v12;
  }
  while ( !v6 );
  if ( !v6 )
  {
    if ( (_DWORD)v7 == str1Len )
    {
      if ( (_DWORD)v7 != str2Len )
        v6 = -1;
    }
    else
    {
      v6 = 1;
    }
  }
  _free_locale(locale);
  return v6;
}
