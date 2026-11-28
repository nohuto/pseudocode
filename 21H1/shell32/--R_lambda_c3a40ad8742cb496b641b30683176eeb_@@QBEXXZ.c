/*
 * XREFs of ??R_lambda_c3a40ad8742cb496b641b30683176eeb_@@QBEXXZ @ 0x69AA74F0
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_c3a40ad8742cb496b641b30683176eeb_@@@details@wil@@QAE@XZ @ 0x69AA73CB (--1-$ScopeExitFn@V_lambda_c3a40ad8742cb496b641b30683176eeb_@@@details@wil@@QAE@XZ.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z @ 0x69AA7F6A (-GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int *__thiscall _lambda_c3a40ad8742cb496b641b30683176eeb_::operator()(int **this)
{
  int *result; // eax
  int v2; // esi

  result = *this;
  v2 = **this;
  if ( v2 )
    return (int *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 16))(
                    *(_DWORD *)(*(_DWORD *)v2 + 16),
                    v2,
                    *this[1]);
  return result;
}
