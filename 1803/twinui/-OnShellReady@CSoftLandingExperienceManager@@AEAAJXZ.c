/*
 * XREFs of ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019DDB8
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18019DE3C (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x18019CC5C (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1801A05F8 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1801A06D0 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnShellReady(CSoftLandingExperienceManager *this)
{
  __int64 v2; // rcx
  CSoftLandingExperienceManager *v3; // rcx
  int WindowsTipWpnRegistration; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 368) = 1;
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)this + 39) = 0LL;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(this);
  if ( WindowsTipWpnRegistration < 0 )
  {
    v5 = 400LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)WindowsTipWpnRegistration);
    return (unsigned int)WindowsTipWpnRegistration;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v3);
  if ( WindowsTipWpnRegistration < 0 )
  {
    v5 = 401LL;
    goto LABEL_5;
  }
  WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
  if ( WindowsTipWpnRegistration < 0 )
  {
    v5 = 402LL;
    goto LABEL_5;
  }
  return 0LL;
}
