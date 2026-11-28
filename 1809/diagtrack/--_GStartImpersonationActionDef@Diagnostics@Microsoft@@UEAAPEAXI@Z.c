/*
 * XREFs of ??_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180246770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C72F8 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::StartImpersonationActionDef *__fastcall Microsoft::Diagnostics::StartImpersonationActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::StartImpersonationActionDef *this,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)this + 136);
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
