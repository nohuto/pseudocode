/*
 * XREFs of ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UEAAJPEAH@Z @ 0x180092F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::get_CurrentlyShownApplicationViewId(
        CActivatedEventArgsWithViewIdBase *this,
        int *pValue)
{
  *pValue = (int)this[-1]._spActivationViewSwitcher.ptr_;
  return 0LL;
}
