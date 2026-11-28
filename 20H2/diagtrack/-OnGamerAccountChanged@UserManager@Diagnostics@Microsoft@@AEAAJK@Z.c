/*
 * XREFs of ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18018735C
 * Callers:
 *     wistd::__function::__func__lambda_b3e9c35e570d33466a998896fbb5f3dd__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1801861E0 (wistd--__function--__func__lambda_b3e9c35e570d33466a998896fbb5f3dd__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180005BA4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplat.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800335D8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055A78 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180055B88 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180119340 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801199AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18013A16C (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A25C (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18013A658 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnGamerAccountChanged(
        Microsoft::Diagnostics::UserManager *this,
        int a2)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  char *v5; // rdi
  __int64 *v6; // r14
  __int64 v7; // r12
  _QWORD *ThreadLocalStoragePointer; // r13
  _CONTEXT *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r9
  LSTATUS GamerAccountXuidForImpersonatedUser; // eax
  wchar_t *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  const wchar_t *v21; // rax
  void *v22; // rdx
  const char *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  HANDLE hToken; // [rsp+48h] [rbp-61h] BYREF
  int v28; // [rsp+50h] [rbp-59h] BYREF
  wchar_t *v29; // [rsp+58h] [rbp-51h] BYREF
  __int64 v30; // [rsp+60h] [rbp-49h] BYREF
  const wchar_t *v31; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v32[16]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v33[16]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v34[16]; // [rsp+90h] [rbp-19h] BYREF
  void *Src[4]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v33,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v5 = (char *)*((_QWORD *)Session + 1);
  v6 = (__int64 *)*((_QWORD *)Session + 2);
  v7 = (unsigned int)tls_index;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  while ( v5 != (char *)v6 )
  {
    hToken = 0LL;
    v9 = (_CONTEXT *)(ThreadLocalStoragePointer[v7] + 32LL);
    RtlCaptureContext(v9);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v32, 0x3A980u, 2, v9);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)&hToken,
      0LL);
    v10 = UMgrQueryUserToken(*(_QWORD *)v5, &hToken);
    v13 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v32,
        v24,
        v25);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hToken);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v33);
      return v13;
    }
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v32,
      v11,
      v12);
    if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && ImpersonateLoggedOnUser(hToken) )
    {
      std::wstring::wstring((char **)Src, word_1802EF930, v14, v15);
      v29 = 0LL;
      GamerAccountXuidForImpersonatedUser = XblAuthConfig::GetGamerAccountXuidForImpersonatedUser(&v29);
      v17 = v29;
      if ( GamerAccountXuidForImpersonatedUser >= 0 )
        std::wstring::assign(Src, v29);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v34,
        (Microsoft::Diagnostics::UserManager *)((char *)this + 88));
      std::wstring::operator=(v5 + 40, (char *)Src);
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
      {
        v21 = (const wchar_t *)Src;
        if ( Src[3] >= (void *)8 )
          v21 = (const wchar_t *)Src[0];
        v31 = v21;
        v30 = *(_QWORD *)v5;
        v28 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
          v18,
          byte_180324313,
          v19,
          v20,
          (__int64)&v28,
          (__int64)&v30,
          &v31);
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v34);
      if ( v17 )
        wil::details::FreeProcessHeap((wil::details *)v17, v22);
      std::wstring::_Tidy_deallocate((char **)Src);
      if ( !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x3C7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          v23);
        __debugbreak();
      }
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hToken);
    v5 += 80;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A40, 0LL, 0LL) )
    Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)xmmword_180385A40 + 8));
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v33);
  return 0LL;
}
