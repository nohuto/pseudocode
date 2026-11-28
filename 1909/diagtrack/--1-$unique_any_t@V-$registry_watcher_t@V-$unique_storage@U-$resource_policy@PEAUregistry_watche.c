/*
 * XREFs of ??1?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180059F60
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$21 @ 0x180059D08 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::DynamicConfig_unsigned_char_::DynamicConfig_unsigned_char__::_1_::dtor$4 @ 0x1800B6FC7 (_Microsoft--Diagnostics--DynamicConfig_unsigned_char_--DynamicConfig_unsigned_char__ea_1800B6FC7.c)
 *     _Microsoft::Diagnostics::DynamicConfig_unsigned_long_::DynamicConfig_unsigned_long__::_1_::dtor$4 @ 0x1800B73A4 (_Microsoft--Diagnostics--DynamicConfig_unsigned_long_--DynamicConfig_unsigned_long__ea_1800B73A4.c)
 *     _Microsoft::Diagnostics::DynamicConfig_double_::DynamicConfig_double__::_1_::dtor$4 @ 0x1800B763F (_Microsoft--Diagnostics--DynamicConfig_double_--DynamicConfig_double__--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DynamicConfig__GUID_::DynamicConfig__GUID__::_1_::dtor$4 @ 0x1800B78C4 (_Microsoft--Diagnostics--DynamicConfig__GUID_--DynamicConfig__GUID__--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DynamicConfig_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::DynamicConfig_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::dtor$7 @ 0x1800B7D43 (_Microsoft--Diagnostics--DynamicConfig_std--basic_string_wchar_t_std--char_traits_w_ea_1800B7D43.c)
 *     _Microsoft::Diagnostics::DynamicConfig_unsigned___int64_::DynamicConfig_unsigned___int64__::_1_::dtor$4 @ 0x1800B8141 (_Microsoft--Diagnostics--DynamicConfig_unsigned___int64_--DynamicConfig_unsigned____ea_1800B8141.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$5 @ 0x1800C65EB (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$28 @ 0x1800C663C (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$2 @ 0x18022B7BC (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$3 @ 0x18022B7CC (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$4 @ 0x18022B7DC (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$4.c)
 * Callees:
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18005AEAC (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18005ED80 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

void __fastcall wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // edx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v1 + 152));
    SRWLock = (PSRWLOCK)(v1 + 152);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 148), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      if ( v1 )
        wil::details::registry_watcher_state::`scalar deleting destructor'(
          (wil::details::registry_watcher_state *)v1,
          v2);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
