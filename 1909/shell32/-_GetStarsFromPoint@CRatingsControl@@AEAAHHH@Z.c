/*
 * XREFs of ?_GetStarsFromPoint@CRatingsControl@@AEAAHHH@Z @ 0x180398C4C
 * Callers:
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1803990EC (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x180399204 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::_GetStarsFromPoint(CRatingsControl *this, int a2)
{
  int v2; // r9d
  unsigned int v3; // r8d
  int v4; // ecx

  v2 = a2 - *((_DWORD *)this + 54);
  v3 = 0;
  v4 = **((_DWORD **)this + 18);
  if ( v2 > v4 / 3 )
  {
    v3 = v2 / v4 + 1;
    if ( v3 >= 5 )
      return 5;
  }
  return v3;
}
