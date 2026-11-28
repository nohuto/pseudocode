/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG0@Z @ 0x180015780
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x180002FE0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18007BC68 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=2
WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v5; // rbx

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v5 = (_QWORD *)((char *)this + 8);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((char *)this + 8);
  *v5 = off_1802956D0;
  v5[1] = a3;
  v5[3] = v5;
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((char *)this + 40);
  *((_QWORD *)this + 5) = off_1802958F8;
  *((_QWORD *)this + 6) = a3;
  *((_QWORD *)this + 8) = (char *)this + 40;
  return this;
}
