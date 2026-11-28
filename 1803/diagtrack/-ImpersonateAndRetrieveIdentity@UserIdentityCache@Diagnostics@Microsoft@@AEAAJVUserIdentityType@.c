/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VStorageBufferType@23@AEAV56@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@6@AEA_N@Z @ 0x1801C9BA8
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@VUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VStorageBufferType@23@1@Z @ 0x1801C9ED0 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x18007E9D8 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18007F374 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800801A0 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trait.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1801C9300 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@std@@YA.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1801CA64C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1801CA7FC (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _BYTE *a7)
{
  HANDLE *v11; // rbx
  HANDLE *v12; // r15
  __int64 UserContextForSid; // rbx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  __int64 *v19; // rax
  _BYTE v20[8]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v21; // [rsp+38h] [rbp-90h] BYREF
  HANDLE *v22; // [rsp+40h] [rbp-88h]
  int v23[2]; // [rsp+48h] [rbp-80h]
  __int64 v24; // [rsp+50h] [rbp-78h]
  ImpersonationScope *v25; // [rsp+58h] [rbp-70h] BYREF
  std::_Ref_count_base *v26; // [rsp+60h] [rbp-68h]
  __int64 v27; // [rsp+68h] [rbp-60h]
  _WORD v28[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v29; // [rsp+80h] [rbp-48h]
  __int64 v30; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v27 = -2LL;
  v24 = a5;
  *(_QWORD *)v23 = a7;
  try
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a6);
    *a7 = 1;
    v11 = 0LL;
    v22 = 0LL;
    v12 = 0LL;
    if ( !*(_BYTE *)(a1 + 113) )
    {
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                            (__int64)*(&xmmword_1802D68A8 + 1),
                            a3);
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v20);
      v25 = (ImpersonationScope *)operator new(8uLL);
      v11 = (HANDLE *)ImpersonationScope::ImpersonationScope(v25, UserContextForSid);
      v22 = v11;
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v20);
      v12 = v11;
    }
    Microsoft::Diagnostics::IUserIdentity::Create(&v21, a2);
    v29 = 0LL;
    v30 = 7LL;
    v28[0] = 0;
    v14 = *(_QWORD *)v23;
    LOBYTE(v14) = a4;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _WORD *, _QWORD))(*(_QWORD *)v21 + 8LL))(
            v21,
            v14,
            v24,
            v28,
            *(_QWORD *)v23);
    v16 = v15;
    if ( v15 >= 0 )
    {
      if ( v29 )
      {
        v19 = std::make_shared<std::wstring const,std::wstring &>(&v25, (__int64)v28);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a6,
          v19);
        if ( v26 )
          std::_Ref_count_base::_Decref(v26);
        std::wstring::_Tidy_deallocate((__int64)v28);
        if ( v21 )
          (**(void (__fastcall ***)(__int64, __int64))v21)(v21, 1LL);
        if ( v11 )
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
          (void *)0x12C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
          (const char *)0x800710D2LL);
        std::wstring::_Tidy_deallocate((__int64)v28);
        if ( v21 )
          (**(void (__fastcall ***)(__int64, __int64))v21)(v21, 1LL);
        if ( v11 )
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
        (void *)0x12B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v15);
      std::wstring::_Tidy_deallocate((__int64)v28);
      if ( v21 )
        (**(void (__fastcall ***)(__int64, __int64))v21)(v21, 1LL);
      if ( v12 )
      {
        ImpersonationScope::~ImpersonationScope(v11);
        operator delete(v11);
      }
      result = v16;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x131,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v17);
  }
  return result;
}
