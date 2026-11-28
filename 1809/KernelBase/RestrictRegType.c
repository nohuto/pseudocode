/*
 * XREFs of RestrictRegType @ 0x180029714
 * Callers:
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
 *     QueryValueInternalW @ 0x18002C69C (QueryValueInternalW.c)
 *     QueryValueInternalA @ 0x18006F710 (QueryValueInternalA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RestrictRegType(__int16 a1, int a2, unsigned int a3, unsigned int a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  bool v8; // zf
  unsigned int v9; // eax
  int v11; // edx

  if ( !a4 || a4 == 234 )
  {
    if ( a2 )
    {
      v4 = a2 - 1;
      if ( !v4 )
      {
        v8 = (a1 & 2) == 0;
        goto LABEL_8;
      }
      v5 = v4 - 1;
      if ( !v5 )
      {
        v8 = (a1 & 4) == 0;
        goto LABEL_8;
      }
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( !v7 )
        {
          v8 = (a1 & 0x10) == 0;
          goto LABEL_8;
        }
        v11 = v7 - 3;
        if ( v11 )
        {
          if ( v11 == 4 )
          {
            v8 = (a1 & 0x40) == 0;
            goto LABEL_8;
          }
          if ( a1 == -1 )
            return a4;
          return 1630;
        }
        v8 = (a1 & 0x20) == 0;
LABEL_8:
        v9 = 1630;
        if ( !v8 )
          return a4;
        return v9;
      }
      if ( (a1 & 8) == 0 )
        return 1630;
      if ( a1 == 72 )
      {
        v9 = 1629;
        if ( a3 <= 8 )
          return a4;
        return v9;
      }
      if ( a1 == 24 && a3 > 4 )
        return 1629;
    }
    else if ( (a1 & 1) == 0 )
    {
      return 1630;
    }
  }
  return a4;
}
