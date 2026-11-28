/*
 * XREFs of sub_1803D22B0 @ 0x1803D22B0
 * Callers:
 *     sub_1803D25D0 @ 0x1803D25D0 (sub_1803D25D0.c)
 *     sub_1803D2A20 @ 0x1803D2A20 (sub_1803D2A20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D22B0(_DWORD *a1, int *a2)
{
  int v2; // eax
  bool v3; // zf
  int v4; // eax

  *a2 = 5;
  if ( !a1[33] || a1[38] )
  {
    if ( a1[31] )
    {
      *a2 = 3;
    }
    else if ( a1[32] )
    {
      *a2 = 2;
    }
    else
    {
      v2 = a1[42];
      if ( (v2 & 8) == 0 )
      {
        v3 = (v2 & 7) == 0;
        v4 = *a2;
        if ( !v3 )
          v4 = 1;
        *a2 = v4;
      }
    }
  }
  else
  {
    *a2 = 4;
  }
  return 0LL;
}
