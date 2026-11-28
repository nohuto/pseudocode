/*
 * XREFs of ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x1800A5B0C
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040FAC (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6698 (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A685C (-CreateOneSettingsRegistryConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KAEBV-$b.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180032850 (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18004D464 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x180050950 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180050F3C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x180050FE4 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009BAA8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A7544 (-UpdateOneSettingsValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A7710 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800A79D4 (-VerifyReadOrderPreconditions@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        char a8)
{
  char *v12; // r12
  const char *v13; // r9
  char *v14; // rbx
  char *i; // rax
  __int64 v16; // r9
  const WCHAR *v17; // r8
  __int64 v18; // rdx
  wil::details::registry_watcher_state *v19; // rbx
  void *v20; // rdx
  __int64 v21; // rdx
  wil::details::registry_watcher_state *v23; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[6]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v25[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v26[14]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  SRWLock[1] = (PSRWLOCK)-2LL;
  SRWLock[2] = (PSRWLOCK)a1;
  SRWLock[5] = (PSRWLOCK)a7;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  v12 = (char *)a1 + 88;
  *((_DWORD *)a1 + 22) = *(_DWORD *)a3;
  *((_WORD *)a1 + 46) = *(_WORD *)(a3 + 4);
  *((_QWORD *)a1 + 12) = a2;
  std::wstring::wstring((__int64)a1 + 104, a4);
  std::wstring::wstring((__int64)a1 + 136, a5);
  *((_WORD *)a1 + 84) = 0;
  *((_QWORD *)a1 + 23) = 0LL;
  *((_QWORD *)a1 + 26) = 0LL;
  *((_QWORD *)a1 + 27) = 0LL;
  *((_OWORD *)a1 + 12) = *(_OWORD *)a7;
  *((_OWORD *)a1 + 13) = *(_OWORD *)(a7 + 16);
  *(_QWORD *)(a7 + 16) = 0LL;
  *(_QWORD *)(a7 + 24) = 7LL;
  *(_WORD *)a7 = 0;
  *((_BYTE *)a1 + 224) = a8;
  *(_WORD *)((char *)a1 + 225) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::VerifyReadOrderPreconditions(a1);
  v14 = (char *)a1 + 94;
  SRWLock[3] = (PSRWLOCK)((char *)a1 + 94);
  for ( i = (char *)a1 + 88; i != v14; i += 2 )
  {
    if ( *(_WORD *)i == 1 )
      break;
  }
  if ( i != v14 )
  {
    if ( !*((_QWORD *)a1 + 15) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    if ( !*((_QWORD *)a1 + 19) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        46LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    *((_BYTE *)a1 + 169) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateRegistryValue(a1);
  }
  SRWLock[4] = (PSRWLOCK)((char *)a1 + 94);
  while ( v12 != v14 && *(_WORD *)v12 != 2 )
    v12 += 2;
  if ( v12 != v14 )
  {
    if ( !*((_QWORD *)a1 + 26) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    *((_BYTE *)a1 + 226) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateOneSettingsValue(a1);
  }
  if ( *((_BYTE *)a1 + 224) )
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_1802D67E0, a1);
  if ( a6 )
  {
    std::wstring::wstring((__int64)v25, (__int64)a1 + 104);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v25, 1);
    v26[0] = off_1801F8860;
    v26[1] = a1;
    v26[13] = v26;
    v17 = (const WCHAR *)v25;
    if ( v25[3] >= 8uLL )
      v17 = (const WCHAR *)v25[0];
    v23 = 0LL;
    wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
      (__int64)&v23,
      HKEY_LOCAL_MACHINE,
      v17,
      v16,
      (__int64)v26);
    if ( (wil::details::registry_watcher_state **)((char *)a1 + 184) == &v23 )
    {
      v19 = v23;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        (wil::details::registry_watcher_state **)a1 + 23,
        v23);
      v19 = 0LL;
      v23 = 0LL;
    }
    if ( v19 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v19 + 18);
      SRWLock[0] = (PSRWLOCK)((char *)v19 + 144);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 35, 0xFFFFFFFF) == 1 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          SRWLock,
          0LL);
        wil::details::registry_watcher_state::`scalar deleting destructor'(v23, v20);
      }
      if ( SRWLock[0] )
        ReleaseSRWLockExclusive(SRWLock[0]);
    }
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v26,
      v18);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v26,
      v21);
    std::wstring::_Tidy_deallocate((__int64)v25);
  }
  std::wstring::_Tidy_deallocate(a7);
  return a1;
}
