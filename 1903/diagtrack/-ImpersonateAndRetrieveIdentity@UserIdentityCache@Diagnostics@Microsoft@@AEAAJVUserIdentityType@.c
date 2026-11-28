/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x18024410C
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x180244470 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x180083168 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x180083B18 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008587C (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800FF418 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18024385C (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV12@@std@.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x180244CF0 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        unsigned int a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  HANDLE *v11; // rbx
  HANDLE *v12; // r14
  __int64 UserContextForSid; // r14
  _CONTEXT *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // edi
  const char *v20; // r9
  __int64 result; // rax
  __int64 *v22; // rax
  __int64 v23; // [rsp+30h] [rbp-98h] BYREF
  HANDLE *v24; // [rsp+38h] [rbp-90h]
  int v25[2]; // [rsp+40h] [rbp-88h]
  __int64 v26; // [rsp+48h] [rbp-80h]
  __int64 v27; // [rsp+50h] [rbp-78h] BYREF
  std::_Ref_count_base *v28; // [rsp+58h] [rbp-70h]
  __int128 v29; // [rsp+60h] [rbp-68h] BYREF
  __int64 v30; // [rsp+70h] [rbp-58h]
  _WORD v31[8]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v32; // [rsp+88h] [rbp-40h]
  __int64 v33; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v30 = -2LL;
  v26 = a5;
  *(_QWORD *)v25 = a7;
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a6);
  try
  {
    v11 = 0LL;
    v24 = 0LL;
    v12 = 0LL;
    if ( !*(_BYTE *)(a1 + 113) )
    {
      v29 = *a3;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(xmmword_180381300, &v29);
      v14 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
      RtlCaptureContext(v14);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v27, 0x3A980u, 2, v14);
      *(_QWORD *)&v29 = operator new(8uLL);
      v11 = (HANDLE *)ImpersonationScope::ImpersonationScope((ImpersonationScope *)v29, UserContextForSid);
      v12 = v11;
      v24 = v11;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v27,
        v15,
        v16);
    }
    Microsoft::Diagnostics::IUserIdentity::Create(&v23, a2);
    v32 = 0LL;
    v33 = 7LL;
    v31[0] = 0;
    v17 = *(_QWORD *)v25;
    LOBYTE(v17) = a4;
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _WORD *, _QWORD))(*(_QWORD *)v23 + 8LL))(
            v23,
            v17,
            v26,
            v31,
            *(_QWORD *)v25);
    v19 = v18;
    if ( v18 >= 0 )
    {
      if ( v32 )
      {
        v22 = std::make_shared<std::wstring const,std::wstring &>(&v27);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a6,
          v22);
        if ( v28 )
          std::_Ref_count_base::_Decref(v28);
        std::wstring::_Tidy_deallocate((__int64)v31);
        if ( v23 )
          (**(void (__fastcall ***)(__int64, __int64))v23)(v23, 1LL);
        if ( v12 )
        {
          ImpersonationScope::~ImpersonationScope(v11);
          operator delete(v11);
        }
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
        if ( v23 )
          (**(void (__fastcall ***)(__int64, __int64))v23)(v23, 1LL);
        if ( v12 )
        {
          ImpersonationScope::~ImpersonationScope(v11);
          operator delete(v11);
        }
        result = 2147946706LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v18);
      std::wstring::_Tidy_deallocate((__int64)v31);
      if ( v23 )
        (**(void (__fastcall ***)(__int64, __int64))v23)(v23, 1LL);
      if ( v12 )
      {
        ImpersonationScope::~ImpersonationScope(v11);
        operator delete(v11);
      }
      result = v19;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x145,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v20);
  }
  return result;
}
