/*
 * XREFs of ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG00@Z @ 0x180218C24
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x180008960 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_registryEntryTa.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char *v7; // rbx
  char *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax

  *(_QWORD *)this = a2;
  v7 = (char *)this + 8;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v8 = (char *)*((_QWORD *)this + 4);
  if ( v8 )
  {
    LOBYTE(a2) = v8 != v7;
    (*(void (__fastcall **)(char *, const unsigned __int16 *))(*(_QWORD *)v8 + 32LL))(v8, a2);
    *((_QWORD *)v7 + 3) = 0LL;
  }
  v9 = operator new(0x20uLL);
  if ( !v9 )
    goto LABEL_8;
  *v9 = &std::_Func_impl<std::_Callable_obj<_lambda_02a69b50f80cc4cdad42d2eadb58c7d7_,0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v9[1] = a3;
  v9[2] = a4;
  *((_QWORD *)v7 + 3) = v9;
  v11 = *((_QWORD *)this + 8);
  if ( v11 )
  {
    LOBYTE(v10) = v11 != (_QWORD)this + 40;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
    *((_QWORD *)this + 8) = 0LL;
  }
  v12 = operator new(0x20uLL);
  if ( !v12 )
LABEL_8:
    std::_Xbad_alloc();
  *v12 = &std::_Func_impl<std::_Callable_obj<_lambda_d6e888d3e4acffdd19bce77fe231829d_,0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v12[1] = a3;
  v12[2] = a4;
  *((_QWORD *)this + 8) = v12;
  return this;
}
