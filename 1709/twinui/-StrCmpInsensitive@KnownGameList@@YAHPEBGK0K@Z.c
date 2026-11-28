/*
 * XREFs of ?StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z @ 0x1801D857C
 * Callers:
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1801D7120 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall KnownGameList::StrCmpInsensitive(
        const wchar_t *pwsStr1,
        unsigned int str1Len,
        const wchar_t *pwsStr2,
        unsigned int str2Len)
{
  unsigned int v4; // r10d
  __int64 v6; // rsi
  int v10; // ebx
  wint_t v11; // ax

  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( (unsigned int)v6 >= str1Len )
      break;
    if ( (unsigned int)v6 >= str2Len )
      break;
    v10 = _towlower_l(pwsStr1[v6], g_InvariantLocale);
    v11 = _towlower_l(pwsStr2[v6], g_InvariantLocale);
    v6 = (unsigned int)(v6 + 1);
    v4 = v10 - v11;
  }
  while ( v10 == v11 );
  if ( !v4 )
  {
    if ( (_DWORD)v6 == str1Len )
    {
      if ( (_DWORD)v6 != str2Len )
        return (unsigned int)-1;
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
