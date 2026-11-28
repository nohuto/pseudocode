/*
 * XREFs of ??$?RABUIActivationFactory@Foundation@Windows@winrt@@@_lambda_871387d0704360b61104ce85614e6d5a_@@QBE?AUFolderLauncherOptions@System@Windows@winrt@@ABUIActivationFactory@Foundation@34@@Z @ 0x69989AB8
 * Callers:
 *     ??$call@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QAE?AUFolderLauncherOptions@System@Windows@2@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@Z @ 0x69989DE0 (--$call@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@-$factory_cache_entry@UFolderLauncherOpti.c)
 * Callees:
 *     ??$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QBE?AUFolderLauncherOptions@System@23@XZ @ 0x69989B0A (--$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@.c)
 */

int __stdcall _lambda_871387d0704360b61104ce85614e6d5a_::operator()<winrt::Windows::Foundation::IActivationFactory const &>(
        int a1,
        int a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::System::FolderLauncherOptions>(a1);
  return a1;
}
