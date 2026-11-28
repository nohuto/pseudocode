/*
 * XREFs of ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180081190
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_e480c5b2d98b39889e4cf72907bef47a__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800829D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_e480c5b2d98b39889e4cf72907bef47a__0__wistd--detai.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18004D51C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800504B8 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18007FB08 (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18007FEEC (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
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
  wil::details *v10; // rbx
  unsigned __int64 v11; // r8
  void *v12; // rdx
  char v13; // al
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  int v17; // eax
  const char *v18; // r9
  int v19; // eax
  int v21; // [rsp+38h] [rbp-99h] BYREF
  char v22; // [rsp+3Dh] [rbp-94h]
  unsigned int v23[2]; // [rsp+40h] [rbp-91h] BYREF
  HANDLE hToken; // [rsp+48h] [rbp-89h] BYREF
  __int16 v25; // [rsp+50h] [rbp-81h]
  wil::details *v26; // [rsp+58h] [rbp-79h] BYREF
  _Mtx_t v27; // [rsp+60h] [rbp-71h] BYREF
  char v28; // [rsp+68h] [rbp-69h]
  _Mtx_t v29; // [rsp+70h] [rbp-61h] BYREF
  char v30; // [rsp+78h] [rbp-59h]
  __int64 v31; // [rsp+80h] [rbp-51h]
  LPCWSTR pwsz[4]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-29h] BYREF
  unsigned int *v34; // [rsp+C8h] [rbp-9h]
  __int64 v35; // [rsp+D0h] [rbp-1h]
  __int64 v36; // [rsp+D8h] [rbp+7h]
  __int64 v37; // [rsp+E0h] [rbp+Fh]
  _BYTE v38[16]; // [rsp+E8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v31 = -2LL;
  v23[0] = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v29, this);
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, v23[0]);
  v4 = *((_QWORD *)Session + 1);
  v5 = *((_QWORD *)Session + 2);
  if ( v4 == v5 )
  {
LABEL_28:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6858 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_1802D6858 + 1) + 8));
    v7 = 0;
  }
  else
  {
    v25 = 1;
    while ( 1 )
    {
      hToken = 0LL;
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(&v21);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hToken,
        0LL);
      v6 = UMgrQueryUserToken(*(_QWORD *)v4, &hToken);
      v7 = v6;
      if ( v6 < 0 )
        break;
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v21);
      v8 = (char *)hToken;
      if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        if ( ImpersonateLoggedOnUser(hToken) )
        {
          v22 = 1;
          std::wstring::wstring((char *)pwsz, &::pwsz);
          v26 = 0LL;
          GamerAccountXuidForImpersonatedUser = XblAuthConfig::GetGamerAccountXuidForImpersonatedUser((unsigned __int16 **)&v26);
          v10 = v26;
          if ( GamerAccountXuidForImpersonatedUser >= 0 )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( *((_WORD *)v26 + v11) );
            std::wstring::assign((char *)pwsz, v26, v11);
          }
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v27,
            (Microsoft::Diagnostics::UserManager *)((char *)this + 80));
          std::wstring::operator=((char *)(v4 + 40), (unsigned __int64 *)pwsz);
          if ( (unsigned int)hProvider > 4 )
          {
            if ( (qword_1802D0100 & 0x800) == 0 || (v13 = 1, (qword_1802D0108 & 0x800) != qword_1802D0108) )
              v13 = 0;
            if ( v13 )
            {
              v34 = v23;
              v35 = 4LL;
              v36 = v4;
              v37 = 8LL;
              v14 = (const WCHAR *)pwsz;
              if ( pwsz[3] >= (LPCWSTR)8 )
                v14 = pwsz[0];
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v14);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C1DC, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          if ( v28 )
          {
            v17 = _Mtx_unlock(v27);
            if ( v17 )
              std::_Throw_C_error(v17);
          }
          if ( v10 )
            wil::details::FreeProcessHeap(v10, v12);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          v22 = 0;
          if ( !RevertToSelf() )
          {
            wil::details::in1diag3::_FailFast_GetLastError(
              retaddr,
              (void *)0x356,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
              v18);
            __debugbreak();
          }
        }
        v8 = (char *)hToken;
      }
      if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v8);
      v4 += 80LL;
      if ( v4 == v5 )
        goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v21);
    if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hToken);
  }
  if ( v30 )
  {
    v19 = _Mtx_unlock(v29);
    if ( v19 )
      std::_Throw_C_error(v19);
  }
  return v7;
}
