/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_actionOutputEnvironmentVarString__ @ 0x180001A00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

int Microsoft::Diagnostics::_dynamic_initializer_for__k_actionOutputEnvironmentVarString__()
{
  std::wstring::wstring(&unk_180381DF8, L"%diagtrack_action_output%");
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_actionOutputEnvironmentVarString__);
}
