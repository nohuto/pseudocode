/*
 * XREFs of ?GetByUserAndPackageFullName@?$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUPackage@StateRepository@Internal@Windows@3@AEBUUser@5673@AEBUhstring@param@3@@Z @ 0x18025F0A0
 * Callers:
 *     ??$?RAEBUIPackageStatics@StateRepository@Internal@Windows@winrt@@@_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@QEBA?AUPackage@StateRepository@Internal@Windows@winrt@@AEBUIPackageStatics@2345@@Z @ 0x180253410 (--$-RAEBUIPackageStatics@StateRepository@Internal@Windows@winrt@@@_lambda_e1a8fada6e6f7078bab161.c)
 *     ??$call@AEAV_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?AUPackage@StateRepository@Internal@Windows@2@AEAV_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@@Z @ 0x180256424 (--$call@AEAV_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@@-$factory_cache_entry@UPackage@StateRepo.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IPackageStatics<winrt::Windows::Internal::StateRepository::IPackageStatics>::GetByUserAndPackageFullName(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx
  int v6; // eax
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v4 + 416LL))(v4, *a3, *a4, &v8);
  winrt::check_hresult(v6);
  *a2 = v8;
  return a2;
}
