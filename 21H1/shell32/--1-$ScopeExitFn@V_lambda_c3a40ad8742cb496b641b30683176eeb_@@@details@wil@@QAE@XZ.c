/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c3a40ad8742cb496b641b30683176eeb_@@@details@wil@@QAE@XZ @ 0x69AA73CB
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z @ 0x69AA7F6A (-GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn<_lambda_c3a40ad8742cb496b641b30683176eeb_>::~ScopeExitFn<_lambda_c3a40ad8742cb496b641b30683176eeb_>(
        _BYTE *this)
{
  int result; // eax

  if ( this[8] )
  {
    this[8] = 0;
    return _lambda_c3a40ad8742cb496b641b30683176eeb_::operator()();
  }
  return result;
}
