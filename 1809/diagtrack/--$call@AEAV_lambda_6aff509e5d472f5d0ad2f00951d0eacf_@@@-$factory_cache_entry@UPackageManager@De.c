/*
 * XREFs of ??$call@AEAV_lambda_6aff509e5d472f5d0ad2f00951d0eacf_@@@?$factory_cache_entry@UPackageManager@Deployment@Management@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUPackageManager@Deployment@Management@Windows@2@AEAV_lambda_6aff509e5d472f5d0ad2f00951d0eacf_@@@Z @ 0x180255C84
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180256D40 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012472 (WINRT_InterlockedPushEntrySList.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x18005DED4 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180063E8C (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x180097260 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@?$consume_IActivationFactory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUPackageManager@Deployment@Management@Windows@2@XZ @ 0x180255AB4 (--$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@-$consume_IActivationF.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_6aff509e5d472f5d0ad2f00951d0eacf_ &>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdi
  winrt::impl *v4; // rcx
  _SLIST_HEADER *factory_cache; // rax
  __int64 *v6; // rcx
  winrt::impl *v8; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v10[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF

  v10[2] = -2LL;
  v10[3] = &qword_180347478;
  _InterlockedIncrement64(&qword_180347478);
  if ( winrt::impl::factory_storage<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::factory )
  {
    winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
      (__int64)&qword_180347478,
      a2);
    _InterlockedDecrement64(&qword_180347478);
  }
  else
  {
    _InterlockedDecrement64(&qword_180347478);
    v10[0] = L"Windows.Management.Deployment.PackageManager";
    v10[1] = 44LL;
    winrt::param::hstring::hstring(&string, (__int64)v10);
    winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v8);
    v3 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(
            (void (__fastcall ****)(_QWORD, void *, __int64 *))&v8,
            &v9);
    if ( v9 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v9);
    if ( v3 )
    {
      v10[4] = &qword_180347478;
      _InterlockedIncrement64(&qword_180347478);
      v4 = v8;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::factory,
             (signed __int64)v8,
             0LL) )
      {
        v6 = &v9;
      }
      else
      {
        v8 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v4);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180347480);
        v6 = &qword_180347478;
      }
      winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
        (__int64)v6,
        a2);
      _InterlockedDecrement64(&qword_180347478);
    }
    else
    {
      winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
        (__int64)&v9,
        a2);
    }
    if ( v8 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v8);
  }
  return a2;
}
