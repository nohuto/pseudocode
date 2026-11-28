/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c3cfff53f501ec737d4c8979e6eb9b50_@@@details@wil@@QAE@XZ @ 0x69BF45E8
 * Callers:
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QAEJPAUIObjectCollection@@@Z @ 0x69BF6019 (-PersistItemsInOrder@CAutoDestItemsList@@QAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall wil::details::ScopeExitFn<_lambda_c3cfff53f501ec737d4c8979e6eb9b50_>::~ScopeExitFn<_lambda_c3cfff53f501ec737d4c8979e6eb9b50_>(
        _BYTE *this)
{
  _DWORD *v1; // eax
  int result; // eax

  if ( this[4] )
  {
    v1 = *(_DWORD **)this;
    this[4] = 0;
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v1 + 24))(
             *(_DWORD *)(*(_DWORD *)*v1 + 24),
             *v1,
             0);
  }
  return result;
}
