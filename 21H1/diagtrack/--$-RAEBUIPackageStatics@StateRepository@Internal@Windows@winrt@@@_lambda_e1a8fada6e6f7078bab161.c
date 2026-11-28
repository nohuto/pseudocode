/*
 * XREFs of ??$?RAEBUIPackageStatics@StateRepository@Internal@Windows@winrt@@@_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@QEBA?AUPackage@StateRepository@Internal@Windows@winrt@@AEBUIPackageStatics@2345@@Z @ 0x180250408
 * Callers:
 *     ??$call@AEAV_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?AUPackage@StateRepository@Internal@Windows@2@AEAV_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@@Z @ 0x18025341C (--$call@AEAV_lambda_e1a8fada6e6f7078bab1611eb7aad332_@@@-$factory_cache_entry@UPackage@StateRepo.c)
 * Callees:
 *     ?GetByUserAndPackageFullName@?$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUPackage@StateRepository@Internal@Windows@3@AEBUUser@5673@AEBUhstring@param@3@@Z @ 0x18025C0A0 (-GetByUserAndPackageFullName@-$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackag.c)
 */

__int64 __fastcall _lambda_e1a8fada6e6f7078bab1611eb7aad332_::operator()<winrt::Windows::Internal::StateRepository::IPackageStatics const &>(
        _QWORD *a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IPackageStatics<winrt::Windows::Internal::StateRepository::IPackageStatics>::GetByUserAndPackageFullName(
    &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics,_lambda_e1a8fada6e6f7078bab1611eb7aad332_>'::`2'::factory,
    a2,
    *a1,
    a1[1]);
  return a2;
}
