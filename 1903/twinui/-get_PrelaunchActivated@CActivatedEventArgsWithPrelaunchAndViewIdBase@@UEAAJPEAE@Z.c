/*
 * XREFs of ?get_PrelaunchActivated@CActivatedEventArgsWithPrelaunchAndViewIdBase@@UEAAJPEAE@Z @ 0x180092F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsWithPrelaunchAndViewIdBase::get_PrelaunchActivated(
        CActivatedEventArgsWithPrelaunchAndViewIdBase *this,
        unsigned __int8 *value)
{
  *value = *(&this[-1]._isHolographic + 4);
  return 0LL;
}
