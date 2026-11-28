/*
 * XREFs of ??$call@AEAV_lambda_b1bffa9a8b67461c8f52642478eff47e_@@@?$factory_cache_entry@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@QEAA?AUUserWatcher@System@Windows@2@AEAV_lambda_b1bffa9a8b67461c8f52642478eff47e_@@@Z @ 0x180193BC8
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801942EC (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180130B30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180130D2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?GetDisplayNameLocalized@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolver@UIApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801313A8 (-GetDisplayNameLocalized@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolver.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014D7AC (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     RoGetActivationFactory_0 @ 0x18016592B (RoGetActivationFactory_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18016D527 (WINRT_InterlockedPushEntrySList.c)
 *     CoIncrementMTAUsage_0 @ 0x18016D545 (CoIncrementMTAUsage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>::call<_lambda_b1bffa9a8b67461c8f52642478eff47e_ &>(
        __int64 a1,
        _QWORD *a2)
{
  int ActivationFactory_0; // eax
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v5; // rax
  char v6; // si
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-29h] BYREF
  void (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-21h] BYREF
  _QWORD *v10; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-9h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+58h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+68h] [rbp+1Fh] BYREF

  v10 = a2;
  v12[2] = &qword_180384188;
  _InterlockedIncrement64(&qword_180384188);
  if ( `winrt::impl::call_factory<winrt::Windows::System::User,winrt::Windows::System::IUserStatics,_lambda_b1bffa9a8b67461c8f52642478eff47e_>'::`2'::factory )
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolver<winrt::Windows::Internal::StateRepository::IApplicationResourceResolver>::GetDisplayNameLocalized(
      &`winrt::impl::call_factory<winrt::Windows::System::User,winrt::Windows::System::IUserStatics,_lambda_b1bffa9a8b67461c8f52642478eff47e_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_180384188);
    return a2;
  }
  _InterlockedDecrement64(&qword_180384188);
  v12[0] = L"Windows.System.User";
  v12[1] = 19LL;
  winrt::param::hstring::hstring(&string, (__int64)v12);
  v8 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          (__int64)string,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::System::IUserStatics>::value,
                          (__int64)&v8);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            (__int64)string,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::System::IUserStatics>::value,
                            (__int64)&v8);
  }
  winrt::check_hresult(ActivationFactory_0);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
  v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
  if ( v8 )
  {
    v11 = 0LL;
    (**v8)(v8, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v11);
    v5 = v11;
    v10 = (_QWORD *)v11;
    if ( v11 )
    {
      v6 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v5 = 0LL;
    v10 = 0LL;
  }
  v6 = 0;
LABEL_8:
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v10);
  if ( v6 )
  {
    pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180384188;
    _InterlockedIncrement64(&qword_180384188);
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::System::User,winrt::Windows::System::IUserStatics,_lambda_b1bffa9a8b67461c8f52642478eff47e_>'::`2'::factory,
            (signed __int64)v8,
            0LL) )
    {
      v9 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180384190);
      v4 = 0LL;
    }
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolver<winrt::Windows::Internal::StateRepository::IApplicationResourceResolver>::GetDisplayNameLocalized(
      &`winrt::impl::call_factory<winrt::Windows::System::User,winrt::Windows::System::IUserStatics,_lambda_b1bffa9a8b67461c8f52642478eff47e_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_180384188);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolver<winrt::Windows::Internal::StateRepository::IApplicationResourceResolver>::GetDisplayNameLocalized(
      (__int64 *)&v9,
      a2);
  }
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  return a2;
}
