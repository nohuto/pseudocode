/*
 * XREFs of ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18001E414
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x18001E3E0 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x18001E774 (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18001EBA8 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800584A8 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180208904 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnTargetedMessage(__int64 a1, int a2)
{
  int WindowsTipWpnRegistration; // eax
  CSoftLandingExperienceManager *v4; // rcx
  int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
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
  *(_BYTE *)(a1 + 376) = 1;
  if ( *(_QWORD *)(a1 + 320) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *(_QWORD *)(a1 + 320) = 0LL;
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
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)WindowsTipWpnRegistration,
      v9);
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
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v5,
    v9);
  return (unsigned int)v5;
}
