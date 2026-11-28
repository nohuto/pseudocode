/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_d6e888d3e4acffdd19bce77fe231829d_@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@U_Nil@std@@U67@U67@U67@U67@@std@@@2@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@567@U_Nil@2@U92@U92@U92@U92@@std@@UEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@456@@Z @ 0x18021F530
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry @ 0x18021C9B4 (WindowsInternal--TextInputSettings--SettingsManager--SetStringToRegistry.c)
 */

void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_d6e888d3e4acffdd19bce77fe231829d_,0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rax
  _QWORD *v4; // r9

  v3 = *a2;
  if ( *(_DWORD *)a3 == 1 )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      v3,
      *(_WORD **)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a3 + 4));
  }
  else if ( *(_DWORD *)a3 == 2 )
  {
    v4 = (_QWORD *)(a3 + 8);
    if ( *(_QWORD *)(a3 + 32) >= 8uLL )
      v4 = (_QWORD *)*v4;
    WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry(
      v3,
      *(_WORD **)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      (__int64)v4);
  }
}
