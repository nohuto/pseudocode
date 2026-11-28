/*
 * XREFs of ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009ADD4
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_b3e9c35e570d33466a998896fbb5f3dd__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18009C620 (wistd--_Func_impl_wistd--_Callable_obj__lambda_b3e9c35e570d33466a998896fbb5f3dd__0__ea_18009C620.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18003A62C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180063550 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1800995F0 (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180099A30 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnGamerAccountChanged(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v4; // rdi
  __int64 v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  char *v8; // rcx
  LSTATUS GamerAccountXuidForImpersonatedUser; // eax
  wchar_t *v10; // rbx
  unsigned __int64 v11; // r8
  void *v12; // rdx
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  int v16; // eax
  const char *v17; // r9
  int v18; // eax
  int v20; // [rsp+38h] [rbp-99h] BYREF
  char v21; // [rsp+3Dh] [rbp-94h]
  unsigned int v22[2]; // [rsp+40h] [rbp-91h] BYREF
  HANDLE hToken; // [rsp+48h] [rbp-89h] BYREF
  __int16 v24; // [rsp+50h] [rbp-81h]
  wchar_t *v25; // [rsp+58h] [rbp-79h] BYREF
  _Mtx_t v26; // [rsp+60h] [rbp-71h] BYREF
  char v27; // [rsp+68h] [rbp-69h]
  _Mtx_t v28; // [rsp+70h] [rbp-61h] BYREF
  char v29; // [rsp+78h] [rbp-59h]
  __int64 v30; // [rsp+80h] [rbp-51h]
  LPCWSTR pwsz[4]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-29h] BYREF
  unsigned int *v33; // [rsp+C8h] [rbp-9h]
  __int64 v34; // [rsp+D0h] [rbp-1h]
  __int64 v35; // [rsp+D8h] [rbp+7h]
  __int64 v36; // [rsp+E0h] [rbp+Fh]
  _BYTE v37[16]; // [rsp+E8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v30 = -2LL;
  v22[0] = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, v22[0]);
  v4 = *((_QWORD *)Session + 1);
  v5 = *((_QWORD *)Session + 2);
  if ( v4 == v5 )
  {
LABEL_25:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FC0 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_180344FC0 + 1) + 8));
    v7 = 0;
  }
  else
  {
    v24 = 1;
    while ( 1 )
    {
      hToken = 0LL;
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(&v20);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hToken,
        0LL);
      v6 = UMgrQueryUserToken(*(_QWORD *)v4, &hToken);
      v7 = v6;
      if ( v6 < 0 )
        break;
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v20);
      v8 = (char *)hToken;
      if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        if ( ImpersonateLoggedOnUser(hToken) )
        {
          v21 = 1;
          std::wstring::wstring((char *)pwsz, &::pwsz);
          v25 = 0LL;
          GamerAccountXuidForImpersonatedUser = XblAuthConfig::GetGamerAccountXuidForImpersonatedUser(&v25);
          v10 = v25;
          if ( GamerAccountXuidForImpersonatedUser >= 0 )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( v25[v11] );
            std::wstring::assign((char *)pwsz, v25, v11);
          }
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v26,
            (Microsoft::Diagnostics::UserManager *)((char *)this + 88));
          std::wstring::operator=((char *)(v4 + 40), (unsigned __int64 *)pwsz);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
          {
            v33 = v22;
            v34 = 4LL;
            v35 = v4;
            v36 = 8LL;
            v13 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v13 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v13);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ACE30, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          if ( v27 )
          {
            v16 = _Mtx_unlock(v26);
            if ( v16 )
              std::_Throw_C_error(v16);
          }
          if ( v10 )
            wil::details::FreeProcessHeap((wil::details *)v10, v12);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          v21 = 0;
          if ( !RevertToSelf() )
          {
            wil::details::in1diag3::_FailFast_GetLastError(
              retaddr,
              (void *)0x380,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
              v17);
            __debugbreak();
          }
        }
        v8 = (char *)hToken;
      }
      if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v8);
      v4 += 80LL;
      if ( v4 == v5 )
        goto LABEL_25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x375,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v20);
    if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hToken);
  }
  if ( v29 )
  {
    v18 = _Mtx_unlock(v28);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  return v7;
}
