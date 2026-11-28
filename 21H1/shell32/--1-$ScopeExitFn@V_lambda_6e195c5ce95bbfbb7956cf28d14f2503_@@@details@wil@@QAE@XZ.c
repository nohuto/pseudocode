/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_6e195c5ce95bbfbb7956cf28d14f2503_@@@details@wil@@QAE@XZ @ 0x69D0CF83
 * Callers:
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QAEJI@Z @ 0x699531E0 (-Alloc@-$SimpleList@VWorkspaceData@@@@QAEJI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn<_lambda_6e195c5ce95bbfbb7956cf28d14f2503_>::~ScopeExitFn<_lambda_6e195c5ce95bbfbb7956cf28d14f2503_>(
        _BYTE *this)
{
  if ( this[4] )
  {
    this[4] = 0;
    SimpleList<WorkspaceData>::Clear(*(_DWORD **)this);
  }
}
