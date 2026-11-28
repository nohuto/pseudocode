/*
 * XREFs of ??1?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x180020184
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002FCC4 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     __lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor$1 @ 0x18023D15B (__lambda_baa00af4a7084c8b9394c44978f94fed_--operator()_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$5 @ 0x18023D5AB (_SystemSettings--Accessibility--CBrailleLogicSingleton--OnSingletonInit_--_1_--dtor$5.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_e0be41d943e17b251f5a79dbb6efb8e0__0__std::allocator_std::_Func_class_void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$5 @ 0x18023D70C (_std--_Func_impl_std--_Callable_obj__lambda_e0be41d943e17b251f5a79dbb6efb8e0__0__std--allocator_.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices_::_1_::dtor$3 @ 0x18023E8BB (_SystemSettings--Accessibility--CBrailleLogicSingleton--EnumerateInstalledDevices_--_1_--dtor$3.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$5 @ 0x18023E92D (_SystemSettings--Accessibility--CBrailleLogicSingleton--AddDevice_--_1_--dtor$5.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice_::_1_::dtor$4 @ 0x18023E97B (_SystemSettings--Accessibility--CBrailleLogicSingleton--RemoveDevice_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings_::_1_::dtor$17 @ 0x18023EB49 (_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings--BrailleNotifica_ea_18023EB49.c)
 *     _std::map_enum_SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::less_enum_SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation__std::allocator_std::pair_enum_SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::operator[]_::_1_::dtor$1 @ 0x18023F412 (_std--map_enum_SystemSettings--Accessibility--CursorRepresentationSettings--BrailleCursorReprese.c)
 *     _SystemSettings::Speech::AddVoicesAction::HandleNotification_::_1_::dtor$0 @ 0x18024934C (_SystemSettings--Speech--AddVoicesAction--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::InstalledVoicesCollection::HandleNotification_::_1_::dtor$0 @ 0x1802496D9 (_SystemSettings--Speech--InstalledVoicesCollection--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::VoicePackageInstallEventListener::Terminate_::_1_::dtor$1 @ 0x180249E0E (_SystemSettings--Speech--VoicePackageInstallEventListener--Terminate_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,std::wstring>::~pair<unsigned long,std::wstring>(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 32) >= 8uLL )
    operator delete(*(void **)(a1 + 8));
  result = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  return result;
}
