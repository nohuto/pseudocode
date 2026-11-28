/*
 * XREFs of ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BE7E4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B13D4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800E3CB4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801BDED0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@st.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x1801BE9E0 (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8D6C (--0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802360C0 (--0ApiServer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::UtcApiManager(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  char *v2; // rdi
  std::_Ref_count_base *v3; // rcx
  __int128 v5; // [rsp+40h] [rbp-30h] BYREF
  __int128 v6; // [rsp+50h] [rbp-20h] BYREF
  __int128 v7; // [rsp+60h] [rbp-10h] BYREF
  char *v8; // [rsp+98h] [rbp+28h] BYREF

  Microsoft::Diagnostics::ApiServer::ApiServer(this);
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 8));
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 168));
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 328));
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 504));
  v8 = (char *)this + 584;
  *((_DWORD *)this + 146) = 0;
  *((_DWORD *)this + 147) = 28;
  *((_DWORD *)this + 148) = 1;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  std::vector<std::pair<unsigned long,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>((unsigned __int64 *)this + 75);
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = GetTickCount64();
  *(_QWORD *)&v5 = L"UtcApiManager_SendSyntheticTriggerThrottleLimitPerHour";
  *((_QWORD *)&v5 + 1) = 54LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"SendSyntheticTriggerThrottleLimitPerHour";
  *((_QWORD *)&v5 + 1) = 40LL;
  v7 = *(_OWORD *)&off_1802D8DC0;
  LODWORD(v8) = 10000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 656,
    (int *)&v8,
    &v7,
    &v5,
    &v6,
    0,
    0);
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 896));
  *((_QWORD *)this + 122) = 0LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 488);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 496);
  v2 = (char *)operator new(0x50uLL);
  v8 = v2;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::UifApiManager>::`vftable';
  Microsoft::Diagnostics::UifApiManager::UifApiManager((Microsoft::Diagnostics::UifApiManager *)(v2 + 16));
  *((_QWORD *)this + 110) = v2 + 16;
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 111);
  *((_QWORD *)this + 111) = v2;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return this;
}
