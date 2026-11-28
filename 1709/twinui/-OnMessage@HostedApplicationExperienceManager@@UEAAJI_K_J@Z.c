/*
 * XREFs of ?OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z @ 0x180181210
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180182990 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::OnMessage(
        HostedApplicationExperienceManager *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 __formal)
{
  if ( msg == HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage )
    HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(
      (HostedApplicationExperienceManager *)((char *)this - 112),
      wParam);
  return 0LL;
}
