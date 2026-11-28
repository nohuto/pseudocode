/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800BE130
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800BFAD8 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800317C8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180074F28 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x1800B1F30 (--1-$unique_ptr@VImpersonationScope@@U-$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ.c)
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x1800B1F50 (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x1800BC8BC (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800BC994 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800BE458 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800BE518 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BE654 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180151670 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        unsigned int a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  ImpersonationScope *v11; // rbx
  unsigned __int64 UserContextForSid; // r14
  _CONTEXT *v13; // rbx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 v18; // rcx
  __int64 result; // rax
  std::_Ref_count_base *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // [rsp+30h] [rbp-A8h] BYREF
  ImpersonationScope *v23; // [rsp+38h] [rbp-A0h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+40h] [rbp-98h] BYREF
  int v25[2]; // [rsp+50h] [rbp-88h]
  __int64 v26; // [rsp+58h] [rbp-80h] BYREF
  char v27; // [rsp+60h] [rbp-78h]
  char v28; // [rsp+61h] [rbp-77h]
  unsigned __int64 v29; // [rsp+68h] [rbp-70h]
  __int128 v30; // [rsp+70h] [rbp-68h]
  _WORD v31[8]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v32; // [rsp+90h] [rbp-48h]
  __int64 v33; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *(_QWORD *)v25 = a7;
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a6);
  try
  {
    v11 = 0LL;
    v23 = 0LL;
    if ( !*(_BYTE *)(a1 + 113) )
    {
      v30 = *a3;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(*(&xmmword_1803808A0 + 1));
      v29 = UserContextForSid;
      v13 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
      RtlCaptureContext(v13);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v26, 0x3A980u, 2, v13);
      v24[0] = (std::_Ref_count_base *)operator new(8uLL);
      v23 = ImpersonationScope::ImpersonationScope(v24[0], UserContextForSid);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803808D0 + 1, 0LL, 0LL) && v27 )
        Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalEnd(
          (__int64)*(&xmmword_1803808D0 + 1),
          v26,
          v28);
      v11 = v23;
    }
    Microsoft::Diagnostics::IUserIdentity::Create(&v22, a2);
    v32 = 0LL;
    v33 = 7LL;
    v31[0] = 0;
    v14 = *(_QWORD *)v25;
    LOBYTE(v14) = a4;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _WORD *, _QWORD))(*(_QWORD *)v22 + 8LL))(
            v22,
            v14,
            a5,
            v31,
            *(_QWORD *)v25);
    v16 = v15;
    if ( v15 >= 0 )
    {
      if ( v32 )
      {
        v20 = (std::_Ref_count_base *)operator new(0x30uLL);
        v24[0] = v20;
        *((_DWORD *)v20 + 2) = 1;
        *((_DWORD *)v20 + 3) = 1;
        *(_QWORD *)v20 = &std::_Ref_count_obj<std::wstring const>::`vftable';
        std::wstring::wstring((__int64)v20 + 16, (__int64)v31);
        *(_OWORD *)v24 = 0LL;
        std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
          v24,
          (__int64)v20 + 16,
          (__int64)v20);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          a6,
          (__int64 *)v24);
        if ( v24[1] )
          std::_Ref_count_base::_Decref(v24[1]);
        std::wstring::_Tidy_deallocate((__int64)v31);
        v21 = v22;
        if ( v22 )
          (**(void (__fastcall ***)(__int64, __int64))v22)(v22, 1LL);
        if ( v11 )
          std::default_delete<ImpersonationScope>::operator()(v21, v11);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
          (const char *)0x800710D2LL);
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v22);
        std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>(&v23);
        result = 2147946706LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v15);
      std::wstring::_Tidy_deallocate((__int64)v31);
      v18 = v22;
      if ( v22 )
        (**(void (__fastcall ***)(__int64, __int64))v22)(v22, 1LL);
      if ( v11 )
        std::default_delete<ImpersonationScope>::operator()(v18, v11);
      result = v16;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x145,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v17);
  }
  return result;
}
