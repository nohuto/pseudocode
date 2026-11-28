/*
 * XREFs of ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x1800FFC90
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_a164b79d9812b8599aa18fa9eb112f03___ @ 0x1800FF510 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivat.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::CreateActivationErrorPopup(
        CActivationErrorPopupFactory *this,
        struct IActivationErrorPopup **a2)
{
  unsigned int UniqueContext; // eax
  int v4; // ecx
  char v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  UniqueContext = SHTaskPoolGetUniqueContext(this);
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_a164b79d9812b8599aa18fa9eb112f03___(
           v4,
           UniqueContext,
           (void **)a2,
           (__int64)&v6);
}
