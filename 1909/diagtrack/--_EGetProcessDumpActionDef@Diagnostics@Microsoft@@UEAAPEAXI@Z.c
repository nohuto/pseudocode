/*
 * XREFs of ??_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180275990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801633A8 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetProcessDumpActionDef *__fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)this + 144);
  std::wstring::_Tidy_deallocate((__int64)this + 112);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
