/*
 * XREFs of ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x180135180
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134BA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::ActivateForCoreApplicationBridge(
        HostedApplicationExperienceManager *this,
        const wchar_t *appUserModelId,
        const wchar_t *contractId,
        IInspectable *contractActivatedEventArgs,
        IHostedApplicationActivationManagerPrivateCallbacks *callback,
        unsigned __int64 *hostId)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (HostedApplicationExperienceManager *)((char *)this - 120),
           appUserModelId,
           contractId,
           contractActivatedEventArgs,
           callback,
           (ActivateApplicationForExperienceOptions)96,
           0LL,
           (HostedApplicationExperienceManager **)hostId);
}
