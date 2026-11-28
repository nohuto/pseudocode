/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@234@U_Nil@std@@U67@U67@U67@@std@@@2@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@567@U_Nil@2@U92@U92@U92@@std@@UEAAPEAV?$_Func_base@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@234@U_Nil@std@@U67@U67@U67@@2@PEAX@Z @ 0x18021F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_,0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_,0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
