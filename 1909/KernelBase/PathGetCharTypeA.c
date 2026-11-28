/*
 * XREFs of PathGetCharTypeA @ 0x1800D3E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PathGetCharTypeA(UCHAR ch)
{
  if ( ch <= 0x3Bu )
  {
    if ( ch == 59 || ch == 32 )
      return 1;
    if ( ch == 34 )
      return 0;
    if ( ch != 42 )
    {
      if ( ch != 44 )
      {
        if ( ch != 47 )
        {
          if ( ch == 58 )
            return 8;
          goto LABEL_16;
        }
        return 0;
      }
      return 1;
    }
    return 4;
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
  {
LABEL_16:
    if ( ch > 0x20u )
      return 3;
  }
  return 0;
}
