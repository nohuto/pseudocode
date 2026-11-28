/*
 * XREFs of ?OnContainerNavigate@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@I@Z @ 0x1802FCAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewControllerBase::OnContainerNavigate(
        CMultitaskingViewControllerBase *this,
        IMultitaskingViewFrame *pSource,
        unsigned int nNavDir)
{
  pSource->Navigate(pSource, None, (nNavDir != 5) + 7);
}
