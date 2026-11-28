/*
 * XREFs of ??$?RABUIActivationFactory@Foundation@Windows@winrt@@@_lambda_3e052aa1f75a34b08701349abd1bde3d_@@QBE?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABUIActivationFactory@Foundation@45@@Z @ 0x69983690
 * Callers:
 *     ??$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QAE?AUHostShellExecuteRequest@System@Internal@Windows@2@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@Z @ 0x699837AC (--$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@-$factory_cache_entry@UHostShellExecuteRe.c)
 * Callees:
 *     ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QBE?AUHostShellExecuteRequest@System@Internal@23@XZ @ 0x699836C4 (--$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@.c)
 */

int __stdcall _lambda_3e052aa1f75a34b08701349abd1bde3d_::operator()<winrt::Windows::Foundation::IActivationFactory const &>(
        int a1,
        int a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(a1);
  return a1;
}
