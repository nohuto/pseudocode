/*
 * XREFs of ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x1800FC424
 * Callers:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800FA628 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::_AtlRaiseException(DWORD dwExceptionCode, unsigned int a2)
{
  RaiseException(dwExceptionCode, 1u, 0, 0LL);
}
