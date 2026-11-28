/*
 * XREFs of _lambda_a784ff763bd609c4b3d98830ba004dbe_::operator() @ 0x1800DC820
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a784ff763bd609c4b3d98830ba004dbe__void_long_::_Do_call @ 0x1800EA160 (std--_Func_impl_no_alloc__lambda_a784ff763bd609c4b3d98830ba004dbe__void_long_--_Do_call.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUCourtesyEngine@Feedback@Internal@Windows@2@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@Z @ 0x1800DB720 (--$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@-$factory_cache_entry@UCourtesyEngine@Fe.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1800DCB84 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a784ff763bd609c4b3d98830ba004dbe_::operator()(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int128 v6; // [rsp+40h] [rbp-20h] BYREF
  __int128 v7; // [rsp+50h] [rbp-10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+10h] BYREF

  winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_dece8683f01c62a08d92729ed434f0bd_ &>(
    a1,
    &v8);
  v4 = **(_QWORD **)(a1 + 8);
  v6 = *(_OWORD *)(v4 + 12);
  v7 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 56) + 72LL))(*(_QWORD *)(v4 + 56));
  result = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, &v7, &v6, a2);
  if ( (int)result < 0 )
    winrt::throw_hresult(result);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) )
    result = std::_Func_class<void,long>::operator()(*(_QWORD *)a1, a2);
  if ( v8 )
    return winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v8);
  return result;
}
