/*
 * XREFs of ?get_NavigationViewId@CActivatedEventArgsBase@@UEAAJPEAI@Z @ 0x1800B8770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsBase::get_NavigationViewId(CActivatedEventArgsBase *this, unsigned int *value)
{
  *value = HIDWORD(this->marshaller_.ptr_);
  return 0LL;
}
