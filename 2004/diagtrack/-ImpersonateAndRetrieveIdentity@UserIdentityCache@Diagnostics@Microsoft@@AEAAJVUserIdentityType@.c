/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800A3578
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800A2B28 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800220E8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A2AE8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A3388 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800A3410 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800A354C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800A38A0 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x1800A51E0 (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800A52B8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x18011CA80 (--1-$unique_ptr@VImpersonationScope@@U-$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ.c)
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x18011CAA0 (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014AA00 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        int a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  __int64 v11; // r8
  const char *v12; // r9
  ImpersonationScope *v13; // rbx
  unsigned __int64 UserContextForSid; // r14
  _CONTEXT *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // edi
  const char *v20; // r9
  Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *v21; // rcx
  __int64 result; // rax
  std::_Ref_count_base *v23; // rdi
  Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *v24; // rcx
  int v25; // [rsp+20h] [rbp-B8h]
  Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *v26; // [rsp+30h] [rbp-A8h] BYREF
  ImpersonationScope *v27; // [rsp+38h] [rbp-A0h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+40h] [rbp-98h] BYREF
  int v29[2]; // [rsp+50h] [rbp-88h]
  __int64 v30; // [rsp+58h] [rbp-80h] BYREF
  char v31; // [rsp+60h] [rbp-78h]
  char v32; // [rsp+61h] [rbp-77h]
  unsigned __int64 v33; // [rsp+68h] [rbp-70h]
  __int128 v34; // [rsp+70h] [rbp-68h] BYREF
  _WORD v35[8]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v36; // [rsp+90h] [rbp-48h]
  __int64 v37; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *(_QWORD *)v29 = a7;
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a6);
  try
  {
    v13 = 0LL;
    v27 = 0LL;
    if ( !*(_BYTE *)(a1 + 113) )
    {
      v34 = *a3;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(*(&xmmword_180382A30 + 1), &v34);
      v33 = UserContextForSid;
      v15 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
      RtlCaptureContext(v15);
      LOBYTE(v16) = 2;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(&v30, 240000LL, v16, v15);
      v28[0] = (std::_Ref_count_base *)operator new(8uLL);
      v27 = ImpersonationScope::ImpersonationScope(v28[0], UserContextForSid);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A60 + 1, 0LL, 0LL) && v31 )
      {
        LOBYTE(v11) = v32;
        Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalEnd(*(&xmmword_180382A60 + 1), v30, v11);
      }
      v13 = v27;
    }
    Microsoft::Diagnostics::IUserIdentity::Create(&v26, a2, v11, v12);
    v36 = 0LL;
    v37 = 7LL;
    v35[0] = 0;
    v17 = *(_QWORD *)v29;
    v25 = v29[0];
    LOBYTE(v17) = a4;
    v18 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *, __int64, __int64, _WORD *))(*(_QWORD *)v26 + 8LL))(
            v26,
            v17,
            a5,
            v35);
    v19 = v18;
    if ( v18 >= 0 )
    {
      if ( v36 )
      {
        v23 = (std::_Ref_count_base *)operator new(0x30uLL);
        v28[0] = v23;
        *((_DWORD *)v23 + 2) = 1;
        *((_DWORD *)v23 + 3) = 1;
        *(_QWORD *)v23 = &std::_Ref_count_obj<std::wstring const>::`vftable';
        std::wstring::wstring((__int64)v23 + 16, (__int64)v35);
        *(_OWORD *)v28 = 0LL;
        std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
          v28,
          (__int64)v23 + 16,
          (__int64)v23);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          a6,
          (__int64 *)v28);
        if ( v28[1] )
          std::_Ref_count_base::_Decref(v28[1]);
        std::wstring::_Tidy_deallocate((__int64)v35);
        v24 = v26;
        if ( v26 )
          (**(void (__fastcall ***)(Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *, __int64))v26)(v26, 1LL);
        if ( v13 )
          std::default_delete<ImpersonationScope>::operator()(v24, v13);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
          (const char *)0x800710D2LL,
          v25);
        std::wstring::_Tidy_deallocate((__int64)v35);
        std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v26);
        std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>(&v27);
        result = 2147946706LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v18,
        v25);
      std::wstring::_Tidy_deallocate((__int64)v35);
      v21 = v26;
      if ( v26 )
        (**(void (__fastcall ***)(Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *, __int64))v26)(v26, 1LL);
      if ( v13 )
        std::default_delete<ImpersonationScope>::operator()(v21, v13);
      result = v19;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x145,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v20);
  }
  return result;
}
