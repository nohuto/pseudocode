/*
 * XREFs of ?OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z @ 0x1801161C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180117FE0 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::OnMessage(
        HostedApplicationExperienceManager *this,
        int a2,
        unsigned int a3)
{
  if ( a2 == HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage )
    HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(
      (HostedApplicationExperienceManager *)((char *)this - 128),
      a3);
  return 0LL;
}
