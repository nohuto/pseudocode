/*
 * XREFs of ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A0F4
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180098B58 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl(void)___lambda_44b72d3c4505dba126c0a02f18123d86__void_ @ 0x180017688 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Foundation--IInspectab.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180017710 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     wil::details::ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___::_ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___ @ 0x180017B68 (wil--details--ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___--_ScopeExitFn__lambda_b1e8.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180017BA4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18003A62C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_3efdf1e0b22ed0a3ea7fa923cc79fa6a__&___ptr64_ @ 0x1800969E0 (winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winrt--Windows--S.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1800995F0 (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetString@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180099C2C (-GetString@-$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetXuidForUserContext(__int64 a1, const WCHAR *a2, char *a3)
{
  char *v3; // rdi
  char *v4; // rax
  int IsConsole; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  signed int v9; // eax
  HSTRING *String; // rax
  const void **v11; // rax
  const char *v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  __int64 result; // rax
  char *v16; // rcx
  LSTATUS GamerAccountXuidForImpersonatedUser; // eax
  void *v18; // rdx
  unsigned __int32 v19; // ebx
  void *v20; // rdx
  wchar_t *v21; // rbx
  unsigned __int64 v22; // r8
  void *v23; // rdx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  HANDLE hObject; // [rsp+30h] [rbp-A8h] BYREF
  wchar_t *v27; // [rsp+38h] [rbp-A0h] BYREF
  PCWSTR v28[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v29; // [rsp+50h] [rbp-88h] BYREF
  const WCHAR *v30; // [rsp+58h] [rbp-80h] BYREF
  HSTRING v31[2]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD pData[6]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v33[16]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v31[1] = (HSTRING)-2LL;
  v3 = a3;
  v30 = a2;
  LODWORD(v28[0]) = 0;
  *((_QWORD *)a3 + 2) = 0LL;
  v4 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v4 = *(char **)a3;
  *(_WORD *)v4 = 0;
  IsConsole = XblaIsConsole(a1);
  try
  {
    if ( IsConsole )
    {
      v28[0] = v30;
      v31[0] = (HSTRING)v28;
      winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_3efdf1e0b22ed0a3ea7fa923cc79fa6a______ptr64_(
        v6,
        (__int64)&v29,
        (_QWORD **)v31);
      std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl_void____lambda_44b72d3c4505dba126c0a02f18123d86__void_(
        pData,
        (__int64)&v29);
      Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
        (__int64)&v27,
        (__int64)pData,
        v7,
        3u);
      std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
        (__int64)pData,
        v8);
      hObject = 0LL;
      LODWORD(v28[0]) = 11;
      if ( v27 )
      {
        v9 = (**(__int64 (__fastcall ***)(wchar_t *, void *, HANDLE *))v27)(
               v27,
               &winrt::impl::guid_storage<winrt::Windows::Foundation::IPropertyValue>::value,
               &hObject);
        if ( v9 < 0 )
          winrt::throw_hresult(v9);
      }
      String = (HSTRING *)winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetString(
                            &hObject,
                            v31);
      v11 = (const void **)winrt::hstring::operator std::wstring_view(String, v28);
      std::wstring::assign(v3, *v11, _mm_srli_si128(*(__m128i *)v11, 8).m128i_u64[0]);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v31);
      if ( hObject )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&hObject);
      if ( v27 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v27);
      if ( v29 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v29);
LABEL_39:
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x900uLL) )
      {
        pData[4] = &v30;
        pData[5] = 8LL;
        if ( *((_QWORD *)v3 + 3) >= 8uLL )
          v3 = *(char **)v3;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, (LPCWSTR)v3);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ACEEA, v24, v25, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 0LL;
    }
    hObject = 0LL;
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v28);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hObject,
      0LL);
    v13 = UMgrQueryUserToken(v30, &hObject);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x248,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v28);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return v14;
    }
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v28);
    v16 = (char *)hObject;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( ImpersonateLoggedOnUser(hObject) )
      {
        BYTE1(v28[0]) = 1;
        v27 = 0LL;
        GamerAccountXuidForImpersonatedUser = XblAuthConfig::GetGamerAccountXuidForImpersonatedUser(&v27);
        v19 = GamerAccountXuidForImpersonatedUser;
        if ( GamerAccountXuidForImpersonatedUser == -2147024894 )
        {
          if ( v27 )
            wil::details::FreeProcessHeap((wil::details *)v27, v18);
          wil::details::ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___::_ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___((__int64)v28);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
          return 2147942402LL;
        }
        if ( GamerAccountXuidForImpersonatedUser < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            (const char *)(unsigned int)GamerAccountXuidForImpersonatedUser);
          if ( v27 )
            wil::details::FreeProcessHeap((wil::details *)v27, v20);
          wil::details::ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___::_ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___((__int64)v28);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
          return v19;
        }
        v21 = v27;
        v22 = -1LL;
        do
          ++v22;
        while ( v27[v22] );
        std::wstring::assign(v3, v27, v22);
        if ( v21 )
          wil::details::FreeProcessHeap((wil::details *)v21, v23);
        wil::details::ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___::_ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___((__int64)v28);
      }
      v16 = (char *)hObject;
    }
    if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v16);
    goto LABEL_39;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x26A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                           v12);
  }
  return result;
}
