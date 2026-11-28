/*
 * XREFs of ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@?$consume_IActivationFactory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@Windows@2@XZ @ 0x1800D0CDC
 * Callers:
 *     ??$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUCourtesyEngine@Feedback@Internal@Windows@2@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@Z @ 0x1800D24E4 (--$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@-$factory_cache_entry@UCourtesyEngine@Fe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  signed int v4; // eax
  void (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rcx
  void (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = *(_QWORD *)((a1 - 8) & -(__int64)(a1 != 0));
  v4 = (*(__int64 (__fastcall **)(__int64, void (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)v3 + 48LL))(
         v3,
         &v7);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a2 = 0LL;
  v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 )
  {
    (**v7)(v7, &winrt::impl::guid_storage<winrt::Windows::Internal::Feedback::ICourtesyEngine>::value, a2);
    v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  }
  if ( v5 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v7);
  return a2;
}
