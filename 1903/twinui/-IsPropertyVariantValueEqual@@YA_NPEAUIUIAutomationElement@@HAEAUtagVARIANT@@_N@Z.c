/*
 * XREFs of ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1803DEE34
 * Callers:
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x1803DE93C (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803DE9AC (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsPropertyVariantValueEqual(
        IUIAutomationElement *pElement,
        int propertyId,
        tagVARIANT *varValue,
        bool a4)
{
  bool v7; // si
  wil::Variant var; // [rsp+20h] [rbp-28h] BYREF

  var.vt = 0;
  v7 = 1;
  VariantClear(&var);
  if ( pElement->GetCurrentPropertyValue(pElement, propertyId, &var) >= 0 )
    v7 = VariantCompare(&var, varValue) == 0;
  VariantClear(&var);
  return v7;
}
