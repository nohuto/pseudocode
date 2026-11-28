/*
 * XREFs of sub_180254360 @ 0x180254360
 * Callers:
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180254360(__int64 a1, int a2)
{
  unsigned int v2; // ecx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v2 = 0;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 2;
        if ( v5 )
        {
          v6 = v5 - 2;
          if ( v6 )
          {
            if ( v6 == 1 )
              return 5;
          }
          else
          {
            return 3;
          }
        }
        else
        {
          return 4;
        }
      }
      else
      {
        return 2;
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return 6;
  }
  return v2;
}
