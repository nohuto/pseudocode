/*
 * XREFs of sub_18046C694 @ 0x18046C694
 * Callers:
 *     sub_18046C1E0 @ 0x18046C1E0 (sub_18046C1E0.c)
 *     sub_18046C3D0 @ 0x18046C3D0 (sub_18046C3D0.c)
 *     sub_18046C648 @ 0x18046C648 (sub_18046C648.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046C694(unsigned int a1, int a2, int a3, int a4)
{
  int v4; // ecx

  if ( a2 == 1 )
  {
    if ( a1 != 3 && a1 != 9 )
    {
      if ( a1 - 10 <= 1 )
      {
        v4 = 0;
        if ( a4 )
        {
          LOBYTE(v4) = a3 != 2;
          return (unsigned int)(v4 + 9);
        }
        else
        {
          return 11 - (unsigned int)(a3 != 2);
        }
      }
      return a1;
    }
    a1 = 9;
    goto LABEL_19;
  }
  if ( a1 == 3 )
    goto LABEL_18;
  if ( a1 != 9 )
  {
    if ( a1 != 10 )
    {
      if ( a1 != 11 )
        return a1;
      goto LABEL_13;
    }
LABEL_18:
    a1 = 10;
LABEL_19:
    if ( a3 != 2 )
      return 3;
    return a1;
  }
LABEL_13:
  if ( a4 )
  {
    return 10 - (unsigned int)(a3 != 2);
  }
  else
  {
    a1 = 11;
    if ( a3 != 2 )
      return 9;
  }
  return a1;
}
