/*
 * XREFs of __tailMerge_UIAutomationCore_DLL @ 0x1800F0E5D
 * Callers:
 *     __imp_load_UiaReturnRawElementProvider @ 0x1800F0E51 (__imp_load_UiaReturnRawElementProvider.c)
 *     __imp_load_UiaHostProviderFromHwnd @ 0x1800F0ED6 (__imp_load_UiaHostProviderFromHwnd.c)
 *     __imp_load_UiaRaiseAutomationEvent @ 0x1800F0EE2 (__imp_load_UiaRaiseAutomationEvent.c)
 *     __imp_load_UiaRaiseAutomationPropertyChangedEvent @ 0x1800F0EEE (__imp_load_UiaRaiseAutomationPropertyChangedEvent.c)
 *     __imp_load_UiaClientsAreListening @ 0x1800F0EFA (__imp_load_UiaClientsAreListening.c)
 *     __imp_load_UiaRaiseStructureChangedEvent @ 0x1800F0F06 (__imp_load_UiaRaiseStructureChangedEvent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_UIAutomationCore_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_UIAutomationCore_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
