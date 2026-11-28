/*
 * XREFs of ??$?RAEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@_lambda_4d38b115b7ada471d776127a59eb706f_@@QEBA?AUApplication@StateRepository@Internal@Windows@winrt@@AEBUIApplicationStatics@2345@@Z @ 0x1802503DC
 * Callers:
 *     ??$call@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AUApplication@StateRepository@Internal@Windows@2@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@Z @ 0x1802530C0 (--$call@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@-$factory_cache_entry@UApplication@State.c)
 * Callees:
 *     ?GetByUserAndApplicationUserModelId@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUApplication@StateRepository@Internal@Windows@3@AEBUUser@5673@AEBUhstring@param@3@@Z @ 0x18025C048 (-GetByUserAndApplicationUserModelId@-$consume_Windows_Internal_StateRepository_IApplicationStati.c)
 */

__int64 __fastcall _lambda_4d38b115b7ada471d776127a59eb706f_::operator()<winrt::Windows::Internal::StateRepository::IApplicationStatics const &>(
        _QWORD *a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::GetByUserAndApplicationUserModelId(
    &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics,_lambda_4d38b115b7ada471d776127a59eb706f_>'::`2'::factory,
    a2,
    *a1,
    a1[1]);
  return a2;
}
