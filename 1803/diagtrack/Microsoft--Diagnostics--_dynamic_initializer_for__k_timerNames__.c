/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_timerNames__ @ 0x180001CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int Microsoft::Diagnostics::_dynamic_initializer_for__k_timerNames__()
{
  std::wstring::wstring(&unk_1802D5CB0, L"NormalEventUploadTimer");
  std::wstring::wstring(&unk_1802D5CD0, L"CostDeferredEventUploadTimer");
  std::wstring::wstring(&unk_1802D5CF0, L"RealtimeEventUploadTimer");
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_timerNames__);
}
