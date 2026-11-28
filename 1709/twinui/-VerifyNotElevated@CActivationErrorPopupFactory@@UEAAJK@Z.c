/*
 * XREFs of ?VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z @ 0x180175C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CActivationErrorPopupFactory::VerifyNotElevated(
        CActivationErrorPopupFactory *this,
        ACTIVATEOPTIONSINTERNAL dwActivateOptions)
{
  return VerifyCurrentProcessIsNotElevated(dwActivateOptions);
}
