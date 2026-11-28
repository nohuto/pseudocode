/*
 * XREFs of ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CB7FC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18003BDA4 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B1950 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___ @ 0x1800CAB98 (std--vector_std--pair_unsigned_long_unsigned_long__std--allocator_std--pair_unsigned_long_unsign.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x1800CBB2C (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E8FBC (--0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D83F0 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::UtcApiManager(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  const char *v2; // r9
  const char *v3; // r9
  char *v4; // rdi
  std::_Ref_count_base *v5; // rcx
  __int128 v7; // [rsp+50h] [rbp-30h] BYREF
  __int128 v8; // [rsp+60h] [rbp-20h] BYREF
  __int128 v9; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  char *v11; // [rsp+A8h] [rbp+28h] BYREF

  *(_QWORD *)this = 0LL;
  Microsoft::Diagnostics::ApiServer::AllocateAdminSid((PSID *)this);
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 8));
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 168));
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 328));
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 504), 258);
  v11 = (char *)this + 584;
  *((_DWORD *)this + 146) = 0;
  *((_DWORD *)this + 147) = 28;
  *((_DWORD *)this + 148) = 1;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___((char **)this + 75);
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = GetTickCount64();
  LODWORD(v11) = 10000;
  *(_QWORD *)&v7 = L"UtcApiManager_SendSyntheticTriggerThrottleLimitPerHour";
  *((_QWORD *)&v7 + 1) = 54LL;
  v8 = v7;
  *(_QWORD *)&v7 = L"SendSyntheticTriggerThrottleLimitPerHour";
  *((_QWORD *)&v7 + 1) = 40LL;
  v9 = *(_OWORD *)&off_18029B448;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 656,
    (int *)&v11,
    &v9,
    &v7,
    &v8,
    0,
    0);
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 61,
          0,
          0LL,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v2);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 62,
          0,
          0LL,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v3);
    __debugbreak();
  }
  v4 = (char *)operator new(0x50uLL);
  v11 = v4;
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::UifApiManager>::`vftable';
  Microsoft::Diagnostics::UifApiManager::UifApiManager((Microsoft::Diagnostics::UifApiManager *)(v4 + 16));
  *((_QWORD *)this + 110) = v4 + 16;
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 111);
  *((_QWORD *)this + 111) = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return this;
}
