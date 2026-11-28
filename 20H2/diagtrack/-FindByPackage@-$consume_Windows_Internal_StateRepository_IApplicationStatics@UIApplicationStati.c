/*
 * XREFs of ?FindByPackage@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@3@AEBUPackage@StateRepository@Internal@73@@Z @ 0x18025EF80
 * Callers:
 *     ??$call@AEAV_lambda_f8493eded2e02690ebb7e4c61132d9b9_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AU?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@2@AEAV_lambda_f8493eded2e02690ebb7e4c61132d9b9_@@@Z @ 0x1802565E8 (--$call@AEAV_lambda_f8493eded2e02690ebb7e4c61132d9b9_@@@-$factory_cache_entry@UApplication@State.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::FindByPackage(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 144LL))(v3, *a3, &v7);
  winrt::check_hresult(v5);
  *a2 = v7;
  return a2;
}
