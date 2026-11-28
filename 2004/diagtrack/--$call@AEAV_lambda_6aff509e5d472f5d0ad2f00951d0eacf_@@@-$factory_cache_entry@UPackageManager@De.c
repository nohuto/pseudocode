/*
 * XREFs of ??$call@AEAV_lambda_6aff509e5d472f5d0ad2f00951d0eacf_@@@?$factory_cache_entry@UPackageManager@Deployment@Management@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUPackageManager@Deployment@Management@Windows@2@AEAV_lambda_6aff509e5d472f5d0ad2f00951d0eacf_@@@Z @ 0x1802999D4
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180299F80 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012D420 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180147404 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180167227 (WINRT_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x18018D7C4 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPackageManager@Deployment@Management@23@XZ @ 0x180299898 (--$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Fou.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

struct IUnknown *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_6aff509e5d472f5d0ad2f00951d0eacf_ &>(
        __int64 a1,
        struct IUnknown *a2)
{
  void (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v4; // rax
  char v5; // si
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v8 = (__int64)a2;
  v10[2] = &qword_180386838;
  _InterlockedIncrement64(&qword_180386838);
  if ( `winrt::impl::call_factory<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory,_lambda_6aff509e5d472f5d0ad2f00951d0eacf_>'::`2'::factory )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
      &`winrt::impl::call_factory<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory,_lambda_6aff509e5d472f5d0ad2f00951d0eacf_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_180386838);
    return a2;
  }
  _InterlockedDecrement64(&qword_180386838);
  v10[0] = L"Windows.Management.Deployment.PackageManager";
  v10[1] = 44LL;
  winrt::param::hstring::hstring(string, (__int64)v10);
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v7, (__int64 *)string);
  v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 )
  {
    v9 = 0LL;
    (**v7)(v7, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v9);
    v4 = v9;
    v8 = v9;
    if ( v9 )
    {
      v5 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v4 = 0LL;
    v8 = 0LL;
  }
  v5 = 0;
LABEL_6:
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  if ( v5 )
  {
    v10[3] = &qword_180386838;
    _InterlockedIncrement64(&qword_180386838);
    v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory,_lambda_6aff509e5d472f5d0ad2f00951d0eacf_>'::`2'::factory,
            (signed __int64)v7,
            0LL) )
    {
      v7 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180386840);
      v3 = 0LL;
    }
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
      &`winrt::impl::call_factory<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory,_lambda_6aff509e5d472f5d0ad2f00951d0eacf_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_180386838);
  }
  else
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
      (__int64 *)&v7,
      a2);
  }
  if ( v3 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v7);
  return a2;
}
