/*
 * XREFs of ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E3AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A8398 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CreateSifActionDef *__fastcall Microsoft::Diagnostics::CreateSifActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::CreateSifActionDef *this,
        char a2)
{
  std::string::_Tidy_deallocate((__int64)this + 120);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
