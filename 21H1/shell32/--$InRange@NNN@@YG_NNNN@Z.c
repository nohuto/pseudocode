/*
 * XREFs of ??$InRange@NNN@@YG_NNNN@Z @ 0x69D0EBA8
 * Callers:
 *     ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QBENNNN@Z @ 0x69D0EDE1 (-SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QBENNNN@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 */

bool __stdcall InRange<double,double,double>(double a1, double a2, double a3)
{
  return (unsigned int)(unsigned __int64)(a3 - a2) >= (unsigned int)(unsigned __int64)(a1 - a2);
}
