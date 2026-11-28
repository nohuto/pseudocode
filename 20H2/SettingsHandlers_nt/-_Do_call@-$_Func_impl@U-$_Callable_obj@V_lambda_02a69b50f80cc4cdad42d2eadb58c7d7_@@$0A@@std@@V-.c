/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_02a69b50f80cc4cdad42d2eadb58c7d7_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@U_Nil@std@@U67@U67@U67@U67@@std@@@2@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@567@U_Nil@2@U92@U92@U92@U92@@std@@UEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@456@@Z @ 0x18021F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021C72C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x18021C808 (WindowsInternal--TextInputSettings--SettingsManager--GetStringFromRegistryValue.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_02a69b50f80cc4cdad42d2eadb58c7d7_,0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rbp
  char v6; // bl
  int v7; // eax
  int v8; // eax
  unsigned __int64 v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF

  v5 = *a2;
  v6 = 1;
  if ( ((*(_DWORD *)a3 - 1) & 0xFFFFFFFD) == 0
    && WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         v5,
         *(_WORD **)(a1 + 8),
         *(_QWORD *)(a1 + 16),
         (__int64)&v12) )
  {
    v7 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 == 3 )
    {
      *(_DWORD *)a3 = 1;
      v7 = 1;
    }
    if ( v7 == 1 )
    {
      *(_DWORD *)(a3 + 4) = v12;
      *(_BYTE *)(a3 + 40) = 1;
      return v6;
    }
LABEL_23:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x18021F74ELL);
  }
  if ( (unsigned int)(*(_DWORD *)a3 - 2) > 1 )
    return 0;
  pv = 0LL;
  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue(
          v5,
          *(_WORD **)(a1 + 8),
          *(_QWORD *)(a1 + 16),
          (__int64)&pv) )
  {
    if ( pv )
      CoTaskMemFree(pv);
    return 0;
  }
  v8 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 == 3 )
  {
    *(_DWORD *)a3 = 2;
    v8 = 2;
  }
  if ( v8 != 2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    goto LABEL_23;
  }
  if ( *(_WORD *)pv )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)pv + v9) );
  }
  else
  {
    v9 = 0LL;
  }
  std::wstring::assign((void **)(a3 + 8), (char *)pv, v9);
  *(_BYTE *)(a3 + 40) = 1;
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
