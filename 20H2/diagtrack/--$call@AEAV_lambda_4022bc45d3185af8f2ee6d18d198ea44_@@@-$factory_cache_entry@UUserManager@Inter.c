/*
 * XREFs of ??$call@AEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA_KAEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@Z @ 0x180184C78
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180187600 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180187A80 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180125DB0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180140B74 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18015E8C7 (WINRT_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18018555C (--$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA-AUISign.c)
 *     ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA_KAEBUUser@System@Windows@3@@Z @ 0x180186CC4 (-GetHandleForUser@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::call<_lambda_4022bc45d3185af8f2ee6d18d198ea44_ &>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v5; // rax
  char v6; // si
  __int64 HandleForUser; // rdi
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h] BYREF
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v11[4]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v11[2] = &qword_180389378;
  _InterlockedIncrement64(&qword_180389378);
  if ( `winrt::impl::call_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager,_lambda_4022bc45d3185af8f2ee6d18d198ea44_>'::`2'::factory )
  {
    result = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
               &`winrt::impl::call_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager,_lambda_4022bc45d3185af8f2ee6d18d198ea44_>'::`2'::factory,
               *a2);
    _InterlockedDecrement64(&qword_180389378);
    return result;
  }
  _InterlockedDecrement64(&qword_180389378);
  v11[0] = L"Windows.System.Internal.UserManager";
  v11[1] = 35LL;
  winrt::param::hstring::hstring(string, (__int64)v11);
  winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(&v8, string);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
  if ( v8 )
  {
    v9 = 0LL;
    (**v8)(v8, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v9);
    v5 = v9;
    v10 = v9;
    if ( v9 )
    {
      v6 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
    v10 = 0LL;
  }
  v6 = 0;
LABEL_6:
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  if ( v6 )
  {
    v11[3] = &qword_180389378;
    _InterlockedIncrement64(&qword_180389378);
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager,_lambda_4022bc45d3185af8f2ee6d18d198ea44_>'::`2'::factory,
            (signed __int64)v8,
            0LL) )
    {
      v8 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180389380);
      v4 = 0LL;
    }
    HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                      &`winrt::impl::call_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager,_lambda_4022bc45d3185af8f2ee6d18d198ea44_>'::`2'::factory,
                      *a2);
    _InterlockedDecrement64(&qword_180389378);
  }
  else
  {
    HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                      &v8,
                      *a2);
  }
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v8);
  return HandleForUser;
}
