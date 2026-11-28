/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18000E4E4
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__ @ 0x1800013D0 (SystemSettings--Accessibility--_dynamic_initializer_for__c_brailleDeviceRegKeyPath__.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180027B24 (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180040B90 (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180081BD0 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 *     ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x18009E1C8 (-ValidateRegistrySubKey@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@.c)
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BD200 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C9E14 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?ToString@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801FCDA0 (-ToString@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18000E54C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x18000E658 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, void *a2, _WORD *a3)
{
  __int64 v5; // r8
  __int64 v6; // rax

  if ( *a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
  }
  v6 = std::wstring::append(a2, a3);
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::_Assign_rv(a1, v6);
  return a1;
}
