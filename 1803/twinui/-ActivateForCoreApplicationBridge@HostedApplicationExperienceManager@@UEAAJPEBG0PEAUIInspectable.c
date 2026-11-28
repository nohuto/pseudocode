/*
 * XREFs of ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x1800BDD10
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x1800BD700 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::ActivateForCoreApplicationBridge(
        HostedApplicationExperienceManager *this,
        char *a2,
        void **a3,
        struct IInspectable *a4,
        struct IHostedApplicationActivationManagerPrivateCallbacks *a5,
        unsigned __int64 *a6)
{
  int v7; // [rsp+28h] [rbp-20h]

  v7 = 96;
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (__int64)this - 120,
           a2,
           a3,
           (__int64)a4,
           (struct IUnknown *)a5,
           v7,
           0LL,
           a6);
}
