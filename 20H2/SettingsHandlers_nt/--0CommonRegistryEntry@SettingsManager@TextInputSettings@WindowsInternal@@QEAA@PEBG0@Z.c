/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG0@Z @ 0x18021CDD4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x18000A3B0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx

  *(_QWORD *)this = a2;
  v5 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 4) = 0LL;
  v6 = (_QWORD *)((char *)this + 40);
  *((_QWORD *)this + 8) = 0LL;
  v7 = (_QWORD *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    LOBYTE(a2) = v7 != v5;
    (*(void (__fastcall **)(_QWORD *, const unsigned __int16 *))(*v7 + 32LL))(v7, a2);
  }
  *v5 = &std::_Func_impl<std::_Callable_obj<_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_,0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v5[1] = a3;
  v5[3] = v5;
  v8 = (_QWORD *)v6[3];
  if ( v8 )
  {
    LOBYTE(a2) = v8 != v6;
    (*(void (__fastcall **)(_QWORD *, const unsigned __int16 *))(*v8 + 32LL))(v8, a2);
  }
  *v6 = &std::_Func_impl<std::_Callable_obj<_lambda_37cbc2ebac1b062fe3c8b9e9fd12c814_,0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v6[1] = a3;
  v6[3] = v6;
  return this;
}
