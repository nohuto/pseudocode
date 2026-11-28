/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7ff4201355da3201f2c55e4a6e75e91b_@@@details@wil@@QAE@XZ @ 0x69D0C555
 * Callers:
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QAEJI@Z @ 0x69952BF3 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QAEJI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn<_lambda_7ff4201355da3201f2c55e4a6e75e91b_>::~ScopeExitFn<_lambda_7ff4201355da3201f2c55e4a6e75e91b_>(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    SimpleList<IconGridItemWorker>::Clear(*(void ***)this);
  }
}
