/*
 * XREFs of ??$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUCourtesyEngine@Feedback@Internal@Windows@2@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@Z @ 0x1800DB720
 * Callers:
 *     _lambda_a784ff763bd609c4b3d98830ba004dbe_::operator() @ 0x1800DC820 (_lambda_a784ff763bd609c4b3d98830ba004dbe_--operator().c)
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024F690 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024FA00 (-ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012472 (WINRT_InterlockedPushEntrySList.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x18005DED4 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180063E8C (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x180097260 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@?$consume_IActivationFactory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@Windows@2@XZ @ 0x1800DA9DC (--$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@-$consume_IActivationFacto.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_dece8683f01c62a08d92729ed434f0bd_ &>(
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
  v10[3] = &qword_180345678;
  _InterlockedIncrement64(&qword_180345678);
  if ( winrt::impl::factory_storage<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::factory )
  {
    winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
      (__int64)&qword_180345678,
      a2);
    _InterlockedDecrement64(&qword_180345678);
  }
  else
  {
    _InterlockedDecrement64(&qword_180345678);
    v10[0] = L"Windows.Internal.Feedback.CourtesyEngine";
    v10[1] = 40LL;
    winrt::param::hstring::hstring(&string, (__int64)v10);
    winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v8);
    v3 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(
            (void (__fastcall ****)(_QWORD, void *, __int64 *))&v8,
            &v9);
    if ( v9 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v9);
    if ( v3 )
    {
      v10[4] = &qword_180345678;
      _InterlockedIncrement64(&qword_180345678);
      v4 = v8;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::factory,
             (signed __int64)v8,
             0LL) )
      {
        v6 = &v9;
      }
      else
      {
        v8 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v4);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180345680);
        v6 = &qword_180345678;
      }
      winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
        (__int64)v6,
        a2);
      _InterlockedDecrement64(&qword_180345678);
    }
    else
    {
      winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
        (__int64)&v9,
        a2);
    }
    if ( v8 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v8);
  }
  return a2;
}
