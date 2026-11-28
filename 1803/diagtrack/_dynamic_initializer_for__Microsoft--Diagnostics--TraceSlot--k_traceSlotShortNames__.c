/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames__ @ 0x180001060
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
int dynamic_initializer_for__Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames__()
{
  std::wstring::wstring(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames, L"alternativeTrace");
  std::wstring::wstring(&unk_1802D5460, L"aot");
  std::wstring::wstring(&unk_1802D5480, L"miniTrace");
  std::wstring::wstring(&unk_1802D54A0, L"diag");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames__);
}
