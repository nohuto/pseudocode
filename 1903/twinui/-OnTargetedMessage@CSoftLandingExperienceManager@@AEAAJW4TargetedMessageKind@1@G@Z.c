/*
 * XREFs of ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800125C0
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x180012590 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x18001290C (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180012A9C (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18008CAB8 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020FA20 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnTargetedMessage(
        CSoftLandingExperienceManager *this,
        __int64 messageKind,
        __int64 a3)
{
  _WNF_USER_SUBSCRIPTION *pWnfSubscription_ShellReady; // rcx
  HRESULT WindowsTipWpnRegistration; // eax
  CSoftLandingExperienceManager *v6; // rcx
  HRESULT v7; // ebx
  unsigned int v9; // edx
  unsigned int v10; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)messageKind )
  {
    if ( (_DWORD)messageKind == 1 )
    {
      v7 = CSoftLandingExperienceManager::OnNewNotification(this);
      if ( v7 >= 0 )
        return 0LL;
      v9 = 357;
    }
    else
    {
      v7 = -2147418113;
      v9 = 361;
    }
    goto LABEL_19;
  }
  this->_shellReady = 1;
  pWnfSubscription_ShellReady = this->_pWnfSubscription_ShellReady;
  if ( pWnfSubscription_ShellReady )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(pWnfSubscription_ShellReady, messageKind, a3);
    this->_pWnfSubscription_ShellReady = 0LL;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(this);
  v7 = WindowsTipWpnRegistration;
  if ( WindowsTipWpnRegistration < 0 )
  {
    v10 = 400;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      WindowsTipWpnRegistration);
    goto LABEL_8;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v6);
  v7 = WindowsTipWpnRegistration;
  if ( WindowsTipWpnRegistration < 0 )
  {
    v10 = 401;
    goto LABEL_16;
  }
  WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
  v7 = WindowsTipWpnRegistration;
  if ( WindowsTipWpnRegistration < 0 )
  {
    v10 = 402;
    goto LABEL_16;
  }
  v7 = 0;
LABEL_8:
  if ( v7 >= 0 )
    return 0LL;
  v9 = 353;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v7);
  return (unsigned int)v7;
}
