/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5bc19d7ca9f454b7c880b63eb570397a_@@@details@wil@@QAE@XZ @ 0x69D0CF71
 * Callers:
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QAEJI@Z @ 0x699391FE (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QAEJI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn<_lambda_5bc19d7ca9f454b7c880b63eb570397a_>::~ScopeExitFn<_lambda_5bc19d7ca9f454b7c880b63eb570397a_>(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    SimpleList<GridWorkspaceWorker>::Clear(*(void ***)this);
  }
}
