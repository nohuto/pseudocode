/*
 * XREFs of ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x180123270
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_4cbceac6bbf8c710f4e69b54d1552e12_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivationErrorPopup@@AEBV_lambda_4cbceac6bbf8c710f4e69b54d1552e12_@@@Z @ 0x180122B24 (--$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_4c.c)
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
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CActivationErrorPopupHost,IActivationErrorPopup,_lambda_4cbceac6bbf8c710f4e69b54d1552e12_>(
           v4,
           UniqueContext,
           (void **)a2,
           (__int64)&v6);
}
