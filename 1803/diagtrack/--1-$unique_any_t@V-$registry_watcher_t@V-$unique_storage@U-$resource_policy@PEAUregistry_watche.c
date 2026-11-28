/*
 * XREFs of ??1?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18002D594
 * Callers:
 *     _Microsoft::Diagnostics::DynamicConfig_unsigned_long_::DynamicConfig_unsigned_long__::_1_::dtor$5 @ 0x18002AB03 (_Microsoft--Diagnostics--DynamicConfig_unsigned_long_--DynamicConfig_unsigned_long__ea_18002AB03.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$18 @ 0x18004C481 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::DynamicConfig_unsigned_char_::DynamicConfig_unsigned_char__::_1_::dtor$5 @ 0x1800A53B6 (_Microsoft--Diagnostics--DynamicConfig_unsigned_char_--DynamicConfig_unsigned_char__ea_1800A53B6.c)
 *     _Microsoft::Diagnostics::DynamicConfig_double_::DynamicConfig_double__::_1_::dtor$5 @ 0x1800A5670 (_Microsoft--Diagnostics--DynamicConfig_double_--DynamicConfig_double__--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::DynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::DynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$8 @ 0x1800A5AC4 (_Microsoft--Diagnostics--DynamicConfig_std--basic_string_unsigned_short_std--char_t_ea_1800A5AC4.c)
 *     _Microsoft::Diagnostics::DynamicConfig_unsigned___int64_::DynamicConfig_unsigned___int64__::_1_::dtor$5 @ 0x1800A5E97 (_Microsoft--Diagnostics--DynamicConfig_unsigned___int64_--DynamicConfig_unsigned____ea_1800A5E97.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$2 @ 0x1801B9A99 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$3 @ 0x1801B9AA9 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$4 @ 0x1801B9AB9 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$4.c)
 * Callees:
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18004D464 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180050F3C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

void __fastcall wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // edx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v1 + 144));
    SRWLock = (PSRWLOCK)(v1 + 144);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 140), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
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
