/*
 * XREFs of ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800563E0
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18002B420 (-clear@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??$_Construct@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0@Z @ 0x1800556C8 (--$_Construct@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string@GU-$cha.c)
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x18005A03C (-NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ.c)
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005A630 (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$vector@V-$basic_string@GU-$cha.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B18F4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800CF500 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180127094 (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$alloca_ea_180127094.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::AddVoicesAction::Invoke(
        SystemSettings::Speech::AddVoicesAction *this,
        HWND a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  __int64 result; // rax
  __int128 v9; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  _BYTE v11[32]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180296880);
  try
  {
    std::wstring::assign((char *)this + 248, (void *)&pszDefault);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180295700);
    v9 = 0LL;
    v10 = 0LL;
    std::vector<std::wstring>::_Construct<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>((__int64)&v9);
    v3 = std::vector<std::wstring>::vector<std::wstring>(v11, &v9);
    v5 = SystemSettings::Speech::AddVoicesSingleton::RequestInstall(v4, v3);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *((_BYTE *)this + 344) = 1;
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear((__int64 *)this + 35);
      SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged((SystemSettings::Speech::AddVoicesSingleton *)&SystemSettings::Speech::g_AddVoicesSingleton);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180296818);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      std::vector<std::wstring>::_Tidy(&v9);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
        (const char *)(unsigned int)v5,
        -2);
      std::vector<std::wstring>::_Tidy(&v9);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x54,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
                           v7);
  }
  return result;
}
