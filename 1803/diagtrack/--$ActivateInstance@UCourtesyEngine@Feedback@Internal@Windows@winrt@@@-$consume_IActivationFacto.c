/*
 * XREFs of ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@?$consume_IActivationFactory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@Windows@2@XZ @ 0x1801E38A4
 * Callers:
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E3A6C (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_IActivationFactory<winrt::Windows::Foundation::IActivationFactory>::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  void (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = *(_QWORD *)((a1 - 8) & -(__int64)(a1 != 0));
  v4 = (*(__int64 (__fastcall **)(__int64, void (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)v3 + 48LL))(
         v3,
         &v6);
  if ( v4 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v4);
  *a2 = 0LL;
  (**v6)(v6, &winrt::impl::guid<winrt::Windows::Internal::Feedback::ICourtesyEngine>::value, a2);
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)&v6);
  return a2;
}
