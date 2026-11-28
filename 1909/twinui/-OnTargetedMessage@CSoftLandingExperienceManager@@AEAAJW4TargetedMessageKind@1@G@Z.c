/*
 * XREFs of ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18005AAE0
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x18005AAB0 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180017238 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x18005AE2C (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18005AFEC (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18021B110 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnTargetedMessage(__int64 a1, int a2)
{
  int WindowsTipWpnRegistration; // eax
  CSoftLandingExperienceManager *v4; // rcx
  int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v5 = CSoftLandingExperienceManager::OnNewNotification((CSoftLandingExperienceManager *)a1);
      if ( v5 >= 0 )
        return 0LL;
      v7 = 357LL;
    }
    else
    {
      v5 = -2147418113;
      v7 = 361LL;
    }
    goto LABEL_19;
  }
  *(_BYTE *)(a1 + 360) = 1;
  if ( *(_QWORD *)(a1 + 304) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf((CSoftLandingExperienceManager *)a1);
  v5 = WindowsTipWpnRegistration;
  if ( WindowsTipWpnRegistration < 0 )
  {
    v8 = 400LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)WindowsTipWpnRegistration);
    goto LABEL_8;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v4);
  v5 = WindowsTipWpnRegistration;
  if ( WindowsTipWpnRegistration < 0 )
  {
    v8 = 401LL;
    goto LABEL_16;
  }
  WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
  v5 = WindowsTipWpnRegistration;
  if ( WindowsTipWpnRegistration < 0 )
  {
    v8 = 402LL;
    goto LABEL_16;
  }
  v5 = 0;
LABEL_8:
  if ( v5 >= 0 )
    return 0LL;
  v7 = 353LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
