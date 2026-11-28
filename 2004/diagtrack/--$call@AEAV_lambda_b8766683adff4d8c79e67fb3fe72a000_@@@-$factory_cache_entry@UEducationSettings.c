/*
 * XREFs of ??$call@AEAV_lambda_b8766683adff4d8c79e67fb3fe72a000_@@@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA_NAEAV_lambda_b8766683adff4d8c79e67fb3fe72a000_@@@Z @ 0x180175F98
 * Callers:
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801798E0 (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012D420 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180147404 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     RoGetActivationFactory_0 @ 0x18015FD30 (RoGetActivationFactory_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180167227 (WINRT_InterlockedPushEntrySList.c)
 *     CoIncrementMTAUsage_0 @ 0x180167245 (CoIncrementMTAUsage_0.c)
 *     ?IsEducationEnvironment@?$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@QEBA_NXZ @ 0x180179108 (-IsEducationEnvironment@-$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSe.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::call<_lambda_b8766683adff4d8c79e67fb3fe72a000_ &>()
{
  char result; // al
  int ActivationFactory_0; // eax
  void (__fastcall ***v2)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v3; // rax
  char v4; // di
  char IsEducationEnvironment; // di
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-19h] BYREF
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-11h] BYREF
  __int64 v8; // [rsp+38h] [rbp-9h] BYREF
  __int64 v9; // [rsp+40h] [rbp-1h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp+7h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+60h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+70h] [rbp+2Fh] BYREF

  v10[2] = &qword_180386278;
  _InterlockedIncrement64(&qword_180386278);
  if ( `winrt::impl::call_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics,_lambda_b8766683adff4d8c79e67fb3fe72a000_>'::`2'::factory )
  {
    result = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(&`winrt::impl::call_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics,_lambda_b8766683adff4d8c79e67fb3fe72a000_>'::`2'::factory);
    _InterlockedDecrement64(&qword_180386278);
    return result;
  }
  _InterlockedDecrement64(&qword_180386278);
  v10[0] = L"Windows.System.Profile.EducationSettings";
  v10[1] = 40LL;
  winrt::param::hstring::hstring(&string, (__int64)v10);
  v6 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          (__int64)string,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::System::Profile::IEducationSettingsStatics>::value,
                          (__int64)&v6);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            (__int64)string,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::System::Profile::IEducationSettingsStatics>::value,
                            (__int64)&v6);
  }
  winrt::check_hresult(ActivationFactory_0);
  v2 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v6;
  v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v6;
  if ( v6 )
  {
    v8 = 0LL;
    (**v6)(v6, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v8);
    v3 = v8;
    v9 = v8;
    if ( v8 )
    {
      v4 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v3 = 0LL;
    v9 = 0LL;
  }
  v4 = 0;
LABEL_8:
  if ( v3 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
  if ( v4 )
  {
    pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180386278;
    _InterlockedIncrement64(&qword_180386278);
    v2 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v6;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics,_lambda_b8766683adff4d8c79e67fb3fe72a000_>'::`2'::factory,
            (signed __int64)v6,
            0LL) )
    {
      v7 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180386280);
      v2 = 0LL;
    }
    IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(&`winrt::impl::call_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics,_lambda_b8766683adff4d8c79e67fb3fe72a000_>'::`2'::factory);
    _InterlockedDecrement64(&qword_180386278);
  }
  else
  {
    IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(&v7);
  }
  if ( v2 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v7);
  return IsEducationEnvironment;
}
