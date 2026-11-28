/*
 * XREFs of ??$call@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QEAA?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@Z @ 0x1801DB3D8
 * Callers:
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801DECE8 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801145BB (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801BB2CC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$get_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@winrt@@YA?AUIHostShellExecuteStatics@System@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1801DB820 (--$get_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@winrt@@YA-AU.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801DBCC8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?ResolveAsync@?$consume_Windows_Internal_System_IHostShellExecuteStatics@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@3@AEBUHostShellExecuteRequest@System@Internal@63@@Z @ 0x1801DEC78 (-ResolveAsync@-$consume_Windows_Internal_System_IHostShellExecuteStatics@UIHostShellExecuteStati.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics>::call<_lambda_0a22f35565eb744d8a38321cd4483f14_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  char v6; // di
  bool v7; // zf
  void (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v10[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp-10h] BYREF

  v10[0] = a2;
  v10[3] = (__int64)&qword_1806D7998;
  _InterlockedIncrement64(&qword_1806D7998);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics,_lambda_0a22f35565eb744d8a38321cd4483f14_>'::`2'::factory )
  {
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteStatics<winrt::Windows::Internal::System::IHostShellExecuteStatics>::ResolveAsync(
      &`winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics,_lambda_0a22f35565eb744d8a38321cd4483f14_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_1806D7998);
    return a2;
  }
  _InterlockedDecrement64(&qword_1806D7998);
  v10[1] = (__int64)L"Windows.Internal.System.HostShellExecute";
  v10[2] = 40LL;
  winrt::param::hstring::hstring(string);
  winrt::get_activation_factory<winrt::Windows::Internal::System::IHostShellExecuteStatics>(&v13, string);
  if ( v13 )
  {
    v12 = 0LL;
    (**v13)(v13, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v12);
    v5 = v12;
    v10[0] = v12;
    if ( v12 )
    {
      v6 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
    v10[0] = 0LL;
  }
  v6 = 0;
LABEL_6:
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v10);
  if ( v6 )
  {
    v10[4] = (__int64)&qword_1806D7998;
    _InterlockedIncrement64(&qword_1806D7998);
    v8 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics,_lambda_0a22f35565eb744d8a38321cd4483f14_>'::`2'::factory,
            (signed __int64)v13,
            0LL) )
    {
      v13 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1806D79A0);
      v8 = 0LL;
    }
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteStatics<winrt::Windows::Internal::System::IHostShellExecuteStatics>::ResolveAsync(
      &`winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics,_lambda_0a22f35565eb744d8a38321cd4483f14_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_1806D7998);
    v7 = v8 == 0LL;
  }
  else
  {
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteStatics<winrt::Windows::Internal::System::IHostShellExecuteStatics>::ResolveAsync(
      &v13,
      a2,
      *a3);
    v7 = v13 == 0LL;
  }
  if ( !v7 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v13);
  return a2;
}
