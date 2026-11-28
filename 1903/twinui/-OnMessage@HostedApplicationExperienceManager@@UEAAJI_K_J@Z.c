/*
 * XREFs of ?OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z @ 0x180137940
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801398D0 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::OnMessage(
        HostedApplicationExperienceManager *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 __formal)
{
  if ( msg == HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage )
    HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(
      (HostedApplicationExperienceManager *)((char *)this - 128),
      wParam);
  return 0LL;
}
