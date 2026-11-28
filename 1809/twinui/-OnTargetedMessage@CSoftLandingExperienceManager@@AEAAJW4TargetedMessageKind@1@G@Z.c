/*
 * XREFs of ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x180069110
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x1800690E0 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18004FEE4 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x180069190 (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180069320 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1801F68B0 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnTargetedMessage(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int WindowsTipWpnRegistration; // eax
  CSoftLandingExperienceManager *v5; // rcx
  int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v6 = CSoftLandingExperienceManager::OnNewNotification((CSoftLandingExperienceManager *)a1);
      if ( v6 >= 0 )
        return 0LL;
      v8 = 357LL;
    }
    else
    {
      v6 = -2147418113;
      v8 = 361LL;
    }
    goto LABEL_19;
  }
  *(_BYTE *)(a1 + 360) = 1;
  v3 = *(_QWORD *)(a1 + 304);
  if ( v3 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v3);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf((CSoftLandingExperienceManager *)a1);
  v6 = WindowsTipWpnRegistration;
  if ( WindowsTipWpnRegistration < 0 )
  {
    v9 = 400LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)WindowsTipWpnRegistration);
    goto LABEL_8;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v5);
  v6 = WindowsTipWpnRegistration;
  if ( WindowsTipWpnRegistration < 0 )
  {
    v9 = 401LL;
    goto LABEL_16;
  }
  WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
  v6 = WindowsTipWpnRegistration;
  if ( WindowsTipWpnRegistration < 0 )
  {
    v9 = 402LL;
    goto LABEL_16;
  }
  v6 = 0;
LABEL_8:
  if ( v6 >= 0 )
    return 0LL;
  v8 = 353LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
