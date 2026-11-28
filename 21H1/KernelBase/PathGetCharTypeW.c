/*
 * XREFs of PathGetCharTypeW @ 0x18006B200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PathGetCharTypeW(WCHAR ch)
{
  if ( ch > 0x3Bu )
  {
    if ( ch == 60 || ch == 62 )
      return 0;
    if ( ch != 63 )
    {
      if ( ch != 92 )
      {
        if ( ch != 124 )
          goto LABEL_7;
        return 0;
      }
      return 8;
    }
    return 4;
  }
  switch ( ch )
  {
    case ';':
    case ' ':
      return 1;
    case '/':
      return 0;
    case ':':
      return 8;
    case '"':
      return 0;
  }
  if ( ch != 42 )
  {
    if ( ch != 44 )
    {
LABEL_7:
      if ( ch > 0x20u )
        return 3;
      return 0;
    }
    return 1;
  }
  return 4;
}
