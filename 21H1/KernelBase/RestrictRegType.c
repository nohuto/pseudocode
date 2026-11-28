/*
 * XREFs of RestrictRegType @ 0x18006174C
 * Callers:
 *     QueryValueInternalA @ 0x180061660 (QueryValueInternalA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RestrictRegType(__int16 a1, int a2, unsigned int a3, unsigned int a4)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  bool v9; // zf
  unsigned int v10; // eax
  int v11; // edx

  if ( a4 && a4 != 234 )
    return a4;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( !v5 )
    {
      v9 = (a1 & 2) == 0;
      goto LABEL_10;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      v9 = (a1 & 4) == 0;
      goto LABEL_10;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        v9 = (a1 & 0x10) == 0;
        goto LABEL_10;
      }
      v11 = v8 - 3;
      if ( v11 )
      {
        if ( v11 != 4 )
        {
          if ( a1 == -1 )
            return a4;
          return 1630;
        }
        v9 = (a1 & 0x40) == 0;
      }
      else
      {
        v9 = (a1 & 0x20) == 0;
      }
LABEL_10:
      v10 = 1630;
      if ( !v9 )
        return a4;
      return v10;
    }
    if ( (a1 & 8) == 0 )
      return 1630;
    if ( a1 == 72 )
    {
      v10 = 1629;
      if ( a3 <= 8 )
        return a4;
      return v10;
    }
    if ( a1 == 24 && a3 > 4 )
      return 1629;
  }
  else if ( (a1 & 1) == 0 )
  {
    return 1630;
  }
  return a4;
}
