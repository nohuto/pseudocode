/*
 * XREFs of ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x180120D50
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_4cbceac6bbf8c710f4e69b54d1552e12___ @ 0x1801205D0 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivat.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::CreateActivationErrorPopup(
        CActivationErrorPopupFactory *this,
        IActivationErrorPopup **ppPopup)
{
  unsigned int UniqueContext; // eax
  HRESULT v4; // ecx
  Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_4cbceac6bbf8c710f4e69b54d1552e12> options; // [rsp+40h] [rbp+18h] BYREF

  options = 0;
  UniqueContext = SHTaskPoolGetUniqueContext(this);
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_4cbceac6bbf8c710f4e69b54d1552e12___(
           v4,
           UniqueContext,
           ppPopup,
           &options);
}
