/*
 * XREFs of ?SetDirectory@LaunchExecuteCommandBase@@UEAAJPEBG@Z @ 0x180169BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall LaunchExecuteCommandBase::SetDirectory(LaunchExecuteCommandBase *this, const wchar_t *directory)
{
  std::wstring::assign((std::wstring *)&this->m_contractId, directory);
  return 0LL;
}
