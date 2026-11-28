/*
 * XREFs of ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG00@Z @ 0x180014A34
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x1800035A0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_registryEntryTa.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x180028E60 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=2
WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char *v7; // rax
  char *v8; // rax
  __int128 v10; // [rsp+28h] [rbp-30h]
  __int128 v11; // [rsp+28h] [rbp-30h]

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)&v10 = a3;
  *((_QWORD *)&v10 + 1) = a4;
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((char *)this + 8);
  v7 = (char *)operator new(0x20uLL);
  if ( !v7
    || (*(_QWORD *)v7 = off_180298A70,
        *(_OWORD *)(v7 + 8) = v10,
        *((_QWORD *)this + 4) = v7,
        *(_QWORD *)&v11 = a3,
        *((_QWORD *)&v11 + 1) = a4,
        std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((char *)this + 40),
        (v8 = (char *)operator new(0x20uLL)) == 0LL) )
  {
    std::_Xbad_alloc();
  }
  *(_QWORD *)v8 = off_180298908;
  *(_OWORD *)(v8 + 8) = v11;
  *((_QWORD *)this + 8) = v8;
  return this;
}
