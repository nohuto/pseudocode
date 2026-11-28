/*
 * XREFs of ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180084344
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x1800843D0 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800841D4 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180084268 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x1800F7948 (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnShellReady(CSoftLandingExperienceManager *this)
{
  wil::ReportingKind v2; // edx
  CSoftLandingExperienceManager *v3; // rcx
  HRESULT WindowsTipWpnRegistration; // ebx
  unsigned __int64 v5; // r8
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  this->_shellReady = 1;
  if ( this->_pWnfSubscription_ShellReady )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    this->_pWnfSubscription_ShellReady = 0LL;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(this);
  if ( WindowsTipWpnRegistration < 0 )
  {
    v6 = 400;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      WindowsTipWpnRegistration);
    return (unsigned int)WindowsTipWpnRegistration;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v3, v2, v5);
  if ( WindowsTipWpnRegistration < 0 )
  {
    v6 = 401;
    goto LABEL_5;
  }
  WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
  if ( WindowsTipWpnRegistration < 0 )
  {
    v6 = 402;
    goto LABEL_5;
  }
  return 0LL;
}
