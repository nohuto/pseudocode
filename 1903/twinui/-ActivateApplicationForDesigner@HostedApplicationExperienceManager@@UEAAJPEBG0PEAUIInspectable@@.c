/*
 * XREFs of ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x180134B70
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134BA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 */

HRESULT __fastcall HostedApplicationExperienceManager::ActivateApplicationForDesigner(
        HostedApplicationExperienceManager *this,
        const wchar_t *appUserModelId,
        const wchar_t *contractId,
        IInspectable *contractActivatedEventArgs,
        IHostedApplicationActivationManagerPrivateCallbacks *callback)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (HostedApplicationExperienceManager *)((char *)this - 120),
           appUserModelId,
           contractId,
           contractActivatedEventArgs,
           callback,
           (ActivateApplicationForExperienceOptions)16,
           0LL,
           0LL);
}
