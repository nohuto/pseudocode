/*
 * XREFs of ??_ECTileAnimationInterpolator@Interpolators@@UAEPAXI@Z @ 0x69B1BE00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

Interpolators::CTileAnimationInterpolator *__thiscall Interpolators::CTileAnimationInterpolator::`vector deleting destructor'(
        Interpolators::CTileAnimationInterpolator *this,
        char a2)
{
  *(_DWORD *)this = &Interpolators::CTileAnimationInterpolator::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
