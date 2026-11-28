/*
 * XREFs of ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@U?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@567@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x18007CF2C
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180080560 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1800814D0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180081AD0 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Foundation::IInspectable___lambda_06b67c9fd5081a0c5474825c7cb35dcd___ @ 0x18007E72C (winrt--impl--make_delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Win.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180082F04 (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     ?Cancel@?$consume_IAsyncInfo@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBAXXZ @ 0x1800B22BC (-Cancel@-$consume_IAsyncInfo@U-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authenticatio.c)
 *     ?GetResults@?$consume_IAsyncOperation@U?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@UIInspectable@234@@impl@winrt@@QEBA?AUIInspectable@Foundation@Windows@3@XZ @ 0x1800B23BC (-GetResults@-$consume_IAsyncOperation@U-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  HANDLE Event; // rsi
  const char *v8; // r9
  std::_Ref_count_base *v9; // rsi
  int v10; // eax
  void *v11; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // [rsp+28h] [rbp-E0h]
  int v16; // [rsp+38h] [rbp-D0h] BYREF
  signed __int32 v17; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v20[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 *v21; // [rsp+68h] [rbp-A0h]
  __int128 v22; // [rsp+70h] [rbp-98h] BYREF
  __int128 v23; // [rsp+80h] [rbp-88h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h]
  __int64 *v25; // [rsp+98h] [rbp-70h]
  _BYTE v26[672]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v27[4]; // [rsp+348h] [rbp+240h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v24 = -2LL;
  v4 = a4;
  v25 = a2;
  if ( `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>'::`2'::s_bucketCounts[a4] == -1 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x8C3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)0x5B4,
      v15);
    __debugbreak();
  }
  *(_OWORD *)v20 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !Event )
  {
LABEL_24:
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x163D,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v8);
    __debugbreak();
  }
  GetLastError();
  wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::reset(
    v20,
    Event);
  v19 = 0LL;
  v9 = v20[1];
  if ( v20[1] )
  {
    _InterlockedIncrement((volatile signed __int32 *)v20[1] + 2);
    v9 = v20[1];
  }
  v19 = *(_OWORD *)v20;
  v21 = &v19;
  winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Foundation::IInspectable___lambda_06b67c9fd5081a0c5474825c7cb35dcd___(
    &v18,
    &v19);
  if ( *((_QWORD *)&v19 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19 + 1));
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a2 + 48LL))(*a2, v18);
  if ( v10 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v10);
  if ( v18 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v18);
  if ( v20[0] )
    v11 = *(void **)v20[0];
  else
    v11 = 0LL;
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v11, 0x1388u) )
  {
    winrt::impl::consume_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>>::Cancel(a2);
    if ( (_DWORD)v4 )
    {
      v17 = _InterlockedExchangeAdd(
              &`Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>'::`2'::s_bucketCounts[v4],
              1u);
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v26,
        L"OsUtils_AsyncOperationTimeout",
        0x400000000000LL,
        0LL,
        0,
        0);
      v16 = v4;
      *(_QWORD *)&v22 = L"Bucket";
      *((_QWORD *)&v22 + 1) = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v27, &v22, (__int64)&v16);
      *(_QWORD *)&v23 = L"Count";
      *((_QWORD *)&v23 + 1) = 5LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v27, &v23, (__int64)&v17);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
        1,
        v13,
        v14);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x8DC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)0x5B4,
      v15);
    goto LABEL_24;
  }
  winrt::impl::consume_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable>,winrt::Windows::Foundation::IInspectable>::GetResults(
    a2,
    a1);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  if ( *a2 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(a2);
  return a1;
}
