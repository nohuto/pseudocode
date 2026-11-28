/*
 * XREFs of ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x1803E3ACC
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803E3B3C (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1803E3FC4 (-IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z.c)
 */

bool __fastcall IsPropertyValueEqual<bool>(struct IUIAutomationElement *a1, int a2, __int64 a3, bool a4)
{
  bool v4; // bl
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  pvarg.vt = 11;
  pvarg.iVal = 0;
  v4 = IsPropertyVariantValueEqual(a1, a2, &pvarg, a4);
  VariantClear(&pvarg);
  return v4;
}
