/*
 * XREFs of ??$?RAEBUISignInStateManager@Internal@System@Windows@winrt@@@_lambda_fc63bfa0e5c424b989e0c33849965e75_@@QEBA?AUUser@System@Windows@winrt@@AEBUISignInStateManager@Internal@234@@Z @ 0x180192D8C
 * Callers:
 *     ??$call@AEAV_lambda_fc63bfa0e5c424b989e0c33849965e75_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?AUUser@System@Windows@2@AEAV_lambda_fc63bfa0e5c424b989e0c33849965e75_@@@Z @ 0x180193D90 (--$call@AEAV_lambda_fc63bfa0e5c424b989e0c33849965e75_@@@-$factory_cache_entry@UUserManager@Inter.c)
 * Callees:
 *     ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA?AUUser@System@Windows@3@_K@Z @ 0x180195C90 (-GetUserForContext@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@In.c)
 */

__int64 __fastcall _lambda_fc63bfa0e5c424b989e0c33849965e75_::operator()<winrt::Windows::System::Internal::ISignInStateManager const &>(
        _QWORD **a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
    &`winrt::impl::call_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager,_lambda_fc63bfa0e5c424b989e0c33849965e75_>'::`2'::factory,
    a2,
    **a1);
  return a2;
}
