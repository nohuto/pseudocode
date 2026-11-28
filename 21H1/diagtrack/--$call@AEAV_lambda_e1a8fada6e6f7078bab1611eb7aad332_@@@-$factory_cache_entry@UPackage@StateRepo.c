/*
 * XREFs of ??$call@AEAV_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?AUPackage@StateRepository@Internal@Windows@2@AEAV_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@@Z @ 0x18025341C
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180257DA8 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180130B30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180130D2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014D7AC (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     RoGetActivationFactory_0 @ 0x18016592B (RoGetActivationFactory_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18016D527 (WINRT_InterlockedPushEntrySList.c)
 *     CoIncrementMTAUsage_0 @ 0x18016D545 (CoIncrementMTAUsage_0.c)
 *     ??$?RAEBUIPackageStatics@StateRepository@Internal@Windows@winrt@@@_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@QEBA?AUPackage@StateRepository@Internal@Windows@winrt@@AEBUIPackageStatics@2345@@Z @ 0x180250408 (--$-RAEBUIPackageStatics@StateRepository@Internal@Windows@winrt@@@_lambda_e1a8fada6e6f7078bab161.c)
 *     ?GetByUserAndPackageFullName@?$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUPackage@StateRepository@Internal@Windows@3@AEBUUser@5673@AEBUhstring@param@3@@Z @ 0x18025C0A0 (-GetByUserAndPackageFullName@-$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackag.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>::call<_lambda_e1a8fada6e6f7078bab1611eb7aad332_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int ActivationFactory_0; // eax
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rsi
  __int64 v7; // rax
  char v8; // r14
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-39h] BYREF
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-31h] BYREF
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-19h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+58h] [rbp-1h] BYREF
  HSTRING string; // [rsp+68h] [rbp+Fh] BYREF

  v12 = a2;
  v14[2] = &qword_180384568;
  _InterlockedIncrement64(&qword_180384568);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics,_lambda_e1a8fada6e6f7078bab1611eb7aad332_>'::`2'::factory )
  {
    _lambda_e1a8fada6e6f7078bab1611eb7aad332_::operator()<winrt::Windows::Internal::StateRepository::IPackageStatics const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180384568);
    return a2;
  }
  _InterlockedDecrement64(&qword_180384568);
  v14[0] = L"Windows.Internal.StateRepository.Package";
  v14[1] = 40LL;
  winrt::param::hstring::hstring(&string, (__int64)v14);
  v10 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          (__int64)string,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::StateRepository::IPackageStatics>::value,
                          (__int64)&v10);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            (__int64)string,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::StateRepository::IPackageStatics>::value,
                            (__int64)&v10);
  }
  winrt::check_hresult(ActivationFactory_0);
  v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  v11 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  if ( v10 )
  {
    v13 = 0LL;
    (**v10)(v10, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v13);
    v7 = v13;
    v12 = v13;
    if ( v13 )
    {
      v8 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v7 = 0LL;
    v12 = 0LL;
  }
  v8 = 0;
LABEL_8:
  if ( v7 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
  if ( v8 )
  {
    pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180384568;
    _InterlockedIncrement64(&qword_180384568);
    v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics,_lambda_e1a8fada6e6f7078bab1611eb7aad332_>'::`2'::factory,
            (signed __int64)v10,
            0LL) )
    {
      v11 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180384570);
      v6 = 0LL;
    }
    _lambda_e1a8fada6e6f7078bab1611eb7aad332_::operator()<winrt::Windows::Internal::StateRepository::IPackageStatics const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180384568);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IPackageStatics<winrt::Windows::Internal::StateRepository::IPackageStatics>::GetByUserAndPackageFullName(
      &v11,
      a2,
      *a3,
      a3[1]);
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  return a2;
}
