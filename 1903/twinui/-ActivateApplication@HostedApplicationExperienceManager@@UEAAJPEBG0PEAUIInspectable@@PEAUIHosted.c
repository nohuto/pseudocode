/*
 * XREFs of ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x180134B20
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134BA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 */

HRESULT __fastcall HostedApplicationExperienceManager::ActivateApplication(
        HostedApplicationExperienceManager *this,
        const wchar_t *appUserModelId,
        const wchar_t *contractId,
        IInspectable *contractActivatedEventArgs,
        IHostedApplicationActivationManagerPrivateCallbacks *callback,
        IInspectable *legacyWindowFactory)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (HostedApplicationExperienceManager *)((char *)this - 120),
           appUserModelId,
           contractId,
           contractActivatedEventArgs,
           callback,
           legacyWindowFactory != 0LL ? SuppressSetErrorInfo : None,
           legacyWindowFactory,
           0LL);
}
