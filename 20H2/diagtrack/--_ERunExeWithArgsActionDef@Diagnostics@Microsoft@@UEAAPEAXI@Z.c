/*
 * XREFs of ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180130AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180130B3C (--1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::`vector deleting destructor'(char **this, char a2)
{
  std::wstring::_Tidy_deallocate(this + 18);
  Microsoft::Diagnostics::RunExeHelperDef::~RunExeHelperDef((Microsoft::Diagnostics::RunExeHelperDef *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
