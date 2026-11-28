/*
 * XREFs of __tailMerge_uiautomationcore_dll @ 0x1800B34F2
 * Callers:
 *     __imp_load_UiaReturnRawElementProvider @ 0x1800B34E6 (__imp_load_UiaReturnRawElementProvider.c)
 *     __imp_load_UiaHostProviderFromHwnd @ 0x1800B3571 (__imp_load_UiaHostProviderFromHwnd.c)
 *     __imp_load_UiaRaiseAutomationEvent @ 0x1800B3583 (__imp_load_UiaRaiseAutomationEvent.c)
 *     __imp_load_UiaRaiseAutomationPropertyChangedEvent @ 0x1800B3595 (__imp_load_UiaRaiseAutomationPropertyChangedEvent.c)
 *     __imp_load_UiaRaiseNotificationEvent @ 0x1800B35A7 (__imp_load_UiaRaiseNotificationEvent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180078C90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_uiautomationcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_UIAutomationCore_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
