/*
 * XREFs of LUAShouldElevate @ 0x1805608E4
 * Callers:
 *     IsElevationRequired @ 0x1802198A0 (IsElevationRequired.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x18023BF40 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LUAShouldElevate(unsigned int a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r10d
  unsigned int v5; // r11d
  unsigned int v6; // ecx

  v3 = 0;
  v4 = a2 - 16;
  v5 = a1 - 16;
  if ( a2 >= 3 )
    a2 -= 16;
  if ( a1 >= 3 )
    a1 -= 16;
  if ( a1 )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        *a3 = a2 == 2;
      else
        v3 = -1073741637;
    }
    else
    {
      *a3 = a2 - 1 <= 1;
    }
  }
  else
  {
    *a3 = 0;
  }
  if ( v4 <= 2 && v5 > 2 )
    *a3 = 1;
  return v3;
}
