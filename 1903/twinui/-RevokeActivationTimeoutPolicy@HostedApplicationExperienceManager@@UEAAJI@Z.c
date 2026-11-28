/*
 * XREFs of ?RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z @ 0x180137E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801398D0 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::RevokeActivationTimeoutPolicy(
        HostedApplicationExperienceManager *this,
        unsigned int activationContextId)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(
         (HostedApplicationExperienceManager *)((char *)this - 120),
         activationContextId);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x2D7u,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v2);
  return v3;
}
