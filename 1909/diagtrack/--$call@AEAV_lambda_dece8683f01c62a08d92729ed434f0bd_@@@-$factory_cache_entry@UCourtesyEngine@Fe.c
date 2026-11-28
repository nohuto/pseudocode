/*
 * XREFs of ??$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUCourtesyEngine@Feedback@Internal@Windows@2@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@Z @ 0x1800D24E4
 * Callers:
 *     _lambda_fa3ceccf4084dfe7fba267ddab8b3125_::operator() @ 0x1800D41F8 (_lambda_fa3ceccf4084dfe7fba267ddab8b3125_--operator().c)
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027E330 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18027E6A0 (-ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012931 (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059DD8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x18005EBD0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x18008DCE4 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@?$consume_IActivationFactory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@Windows@2@XZ @ 0x1800D0CDC (--$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@-$consume_IActivationFacto.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_dece8683f01c62a08d92729ed434f0bd_ &>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  bool v4; // di
  winrt::impl *v5; // rcx
  _SLIST_HEADER *factory_cache; // rax
  __int64 *v7; // rcx
  winrt::impl *v9; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v10; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v11[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF

  v11[2] = -2LL;
  v10 = a2;
  v11[3] = &qword_180386C38;
  _InterlockedIncrement64(&qword_180386C38);
  if ( winrt::impl::factory_storage<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::factory )
  {
    winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
      (__int64)&qword_180386C38,
      a2);
    _InterlockedDecrement64(&qword_180386C38);
  }
  else
  {
    _InterlockedDecrement64(&qword_180386C38);
    v11[0] = L"Windows.Internal.Feedback.CourtesyEngine";
    v11[1] = 40LL;
    winrt::param::hstring::hstring(&string, (__int64)v11);
    winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v9);
    v3 = 0LL;
    v10 = 0LL;
    if ( v9 )
    {
      (**(void (__fastcall ***)(winrt::impl *, void *, __int64 *))v9)(
        v9,
        &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
        (__int64 *)&v10);
      v3 = (__int64)v10;
    }
    v4 = v3 != 0;
    if ( v3 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v10);
    if ( v4 )
    {
      v11[4] = &qword_180386C38;
      _InterlockedIncrement64(&qword_180386C38);
      v5 = v9;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::factory,
             (signed __int64)v9,
             0LL) )
      {
        v7 = (__int64 *)&v10;
      }
      else
      {
        v9 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v5);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180386C40);
        v7 = &qword_180386C38;
      }
      winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
        (__int64)v7,
        a2);
      _InterlockedDecrement64(&qword_180386C38);
    }
    else
    {
      winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
        (__int64)&v10,
        a2);
    }
    if ( v9 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v9);
  }
  return a2;
}
