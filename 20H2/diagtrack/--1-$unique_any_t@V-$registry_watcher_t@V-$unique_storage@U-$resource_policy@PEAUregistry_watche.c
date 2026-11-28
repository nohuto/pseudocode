/*
 * XREFs of ??1?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18014575C
 * Callers:
 *     _Microsoft::Diagnostics::DynamicConfig_unsigned_long_::DynamicConfig_unsigned_long__::_1_::dtor$4 @ 0x1802B35C7 (_Microsoft--Diagnostics--DynamicConfig_unsigned_long_--DynamicConfig_unsigned_long__--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::DynamicConfig_unsigned_char_::DynamicConfig_unsigned_char__::_1_::dtor$4 @ 0x1802B382B (_Microsoft--Diagnostics--DynamicConfig_unsigned_char_--DynamicConfig_unsigned_char__--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::DynamicConfig_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::DynamicConfig_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::dtor$7 @ 0x1802B775B (_Microsoft--Diagnostics--DynamicConfig_std--basic_string_wchar_t_std--char_traits_w_ea_1802B775B.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$24 @ 0x1802B912C (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$22 @ 0x1802BB5F5 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::DynamicConfig_double_::DynamicConfig_double__::_1_::dtor$4 @ 0x1802BCB52 (_Microsoft--Diagnostics--DynamicConfig_double_--DynamicConfig_double__--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DynamicConfig__GUID_::DynamicConfig__GUID__::_1_::dtor$4 @ 0x1802BCB84 (_Microsoft--Diagnostics--DynamicConfig__GUID_--DynamicConfig__GUID__--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DynamicConfig_unsigned___int64_::DynamicConfig_unsigned___int64__::_1_::dtor$4 @ 0x1802BCBB6 (_Microsoft--Diagnostics--DynamicConfig_unsigned___int64_--DynamicConfig_unsigned____ea_1802BCBB6.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$2 @ 0x1802C9FF3 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$3 @ 0x1802CA009 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$4 @ 0x1802CA01F (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
        wil::details **a1,
        struct wil::details::registry_watcher_state *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_registry_watcher_state(v2, a2);
}
