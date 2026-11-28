/*
 * XREFs of _lambda_fa3ceccf4084dfe7fba267ddab8b3125_::operator() @ 0x1800D41F8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_::_Do_call @ 0x1800E4980 (std--_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_--_Do_call.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUCourtesyEngine@Feedback@Internal@Windows@2@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@Z @ 0x1800D24E4 (--$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@-$factory_cache_entry@UCourtesyEngine@Fe.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall lambda_fa3ceccf4084dfe7fba267ddab8b3125_::operator()(__int64 a1, unsigned int a2)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+10h] BYREF

  result = &retaddr;
  if ( *(_BYTE *)a1 )
  {
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_dece8683f01c62a08d92729ed434f0bd_ &>(
      a1,
      &v11);
    v5 = *(_QWORD *)(a1 + 72);
    v8 = *(_OWORD *)(v5 + 12);
    v9 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 56) + 72LL))(*(_QWORD *)(v5 + 56));
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, _QWORD))(*(_QWORD *)v11 + 64LL))(
                            v11,
                            &v9,
                            &v8,
                            a2);
    if ( (int)result < 0 )
      winrt::throw_hresult((unsigned int)result);
    if ( v11 )
      result = (_UNKNOWN **)winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    v6 = *(_QWORD *)(a1 + 72);
    v9 = *(_OWORD *)(v6 + 12);
    v8 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 56) + 72LL))(*(_QWORD *)(v6 + 56));
    LODWORD(v11) = a2;
    v7 = *(_QWORD *)(a1 + 64);
    if ( !v7 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, __int64 *, __int128 *, __int128 *))(*(_QWORD *)v7 + 16LL))(
                          v7,
                          &v11,
                          &v8,
                          &v9);
  }
  return result;
}
