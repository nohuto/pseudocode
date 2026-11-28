/*
 * XREFs of ?Initialize@CTileAnimationInterpolator@Interpolators@@UEAAJNN@Z @ 0x1800AB0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Interpolators::CTileAnimationInterpolator::Initialize(
        Interpolators::CTileAnimationInterpolator *this,
        double a2,
        double a3)
{
  __int64 result; // rax

  *((double *)this + 1) = a2;
  result = 0LL;
  *((double *)this + 2) = a3;
  return result;
}
