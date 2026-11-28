/*
 * XREFs of ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x18003E680
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003DD50 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003E2F0 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18019DE3C (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnMessage(
        CSoftLandingExperienceManager *this,
        int a2,
        char *a3,
        unsigned __int16 a4)
{
  char *v4; // rcx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v4 = (char *)this - 56;
    if ( a3 == v4 )
    {
      v6 = CSoftLandingExperienceManager::OnTargetedMessage(v4, a4);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x153,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v6,
          v7);
    }
  }
  return 0LL;
}
