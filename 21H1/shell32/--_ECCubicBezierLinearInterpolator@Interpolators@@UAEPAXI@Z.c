/*
 * XREFs of ??_ECCubicBezierLinearInterpolator@Interpolators@@UAEPAXI@Z @ 0x69D0EC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Interpolators::CCubicBezierLinearInterpolator *__thiscall Interpolators::CCubicBezierLinearInterpolator::`vector deleting destructor'(
        Interpolators::CCubicBezierLinearInterpolator *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  *(_DWORD *)this = &Interpolators::CTileAnimationInterpolator::`vftable';
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
