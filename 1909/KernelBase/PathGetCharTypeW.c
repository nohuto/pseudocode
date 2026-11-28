/*
 * XREFs of PathGetCharTypeW @ 0x18006C040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PathGetCharTypeW(WCHAR ch)
{
  if ( ch <= 0x3Bu )
  {
    if ( ch != 59 && ch != 32 )
    {
      if ( ch == 34 )
        return 0;
      if ( ch == 42 )
        return 4;
      if ( ch != 44 )
      {
        if ( ch == 47 )
          return 0;
        if ( ch != 58 )
        {
LABEL_7:
          if ( ch > 0x20u )
            return 3;
          return 0;
        }
        return 8;
      }
    }
    return 1;
  }
  switch ( ch )
  {
    case '<':
    case '>':
      return 0;
    case '?':
      return 4;
    case '\\':
      return 8;
  }
  if ( ch != 124 )
    goto LABEL_7;
  return 0;
}
