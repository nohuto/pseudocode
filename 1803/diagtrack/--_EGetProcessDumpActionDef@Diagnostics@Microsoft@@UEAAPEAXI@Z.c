/*
 * XREFs of ??_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D3CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A8398 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetProcessDumpActionDef *__fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)this + 184);
  std::wstring::_Tidy_deallocate((__int64)this + 152);
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
