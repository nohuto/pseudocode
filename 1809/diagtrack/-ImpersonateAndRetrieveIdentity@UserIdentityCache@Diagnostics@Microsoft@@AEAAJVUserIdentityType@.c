/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180228274
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1802285B0 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800976D4 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1800980B0 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180099D14 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800FD7D4 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180227950 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV12@@std@.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x180228EF8 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  HANDLE *v11; // rbx
  HANDLE *v12; // r12
  __int64 UserContextForSid; // rbx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  __int64 *v19; // rax
  _BYTE v20[8]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v21; // [rsp+38h] [rbp-90h] BYREF
  std::_Ref_count_base *v22[2]; // [rsp+40h] [rbp-88h] BYREF
  HANDLE *v23; // [rsp+50h] [rbp-78h]
  int v24[2]; // [rsp+58h] [rbp-70h]
  __int64 v25; // [rsp+60h] [rbp-68h]
  __int64 v26; // [rsp+68h] [rbp-60h]
  _WORD v27[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v28; // [rsp+80h] [rbp-48h]
  __int64 v29; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v26 = -2LL;
  v25 = a5;
  *(_QWORD *)v24 = a7;
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a6);
  try
  {
    v11 = 0LL;
    v23 = 0LL;
    v12 = 0LL;
    if ( !*(_BYTE *)(a1 + 113) )
    {
      *(_OWORD *)v22 = *a3;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(xmmword_180345010, (__int128 *)v22);
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v20);
      v22[0] = (std::_Ref_count_base *)operator new(8uLL);
      v11 = (HANDLE *)ImpersonationScope::ImpersonationScope(v22[0], UserContextForSid);
      v12 = v11;
      v23 = v11;
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v20);
    }
    Microsoft::Diagnostics::IUserIdentity::Create(&v21, a2);
    v28 = 0LL;
    v29 = 7LL;
    v27[0] = 0;
    v14 = *(_QWORD *)v24;
    LOBYTE(v14) = a4;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _WORD *, _QWORD))(*(_QWORD *)v21 + 8LL))(
            v21,
            v14,
            v25,
            v27,
            *(_QWORD *)v24);
    v16 = v15;
    if ( v15 >= 0 )
    {
      if ( v28 )
      {
        v19 = std::make_shared<std::wstring const,std::wstring &>(v22);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a6,
          v19);
        if ( v22[1] )
          std::_Ref_count_base::_Decref(v22[1]);
        std::wstring::_Tidy_deallocate((__int64)v27);
        if ( v21 )
          (**(void (__fastcall ***)(__int64, __int64))v21)(v21, 1LL);
        if ( v11 )
        {
          ImpersonationScope::~ImpersonationScope(v11);
          operator delete(v11, (const struct std::nothrow_t *)8);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
          (const char *)0x800710D2LL);
        std::wstring::_Tidy_deallocate((__int64)v27);
        if ( v21 )
          (**(void (__fastcall ***)(__int64, __int64))v21)(v21, 1LL);
        if ( v11 )
        {
          ImpersonationScope::~ImpersonationScope(v11);
          operator delete(v11, (const struct std::nothrow_t *)8);
        }
        result = 2147946706LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v15);
      std::wstring::_Tidy_deallocate((__int64)v27);
      if ( v21 )
        (**(void (__fastcall ***)(__int64, __int64))v21)(v21, 1LL);
      if ( v12 )
      {
        ImpersonationScope::~ImpersonationScope(v11);
        operator delete(v11, (const struct std::nothrow_t *)8);
      }
      result = v16;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x142,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v17);
  }
  return result;
}
