/*
 * XREFs of ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x1800843D0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180084344 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18024807C (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnMessage(
        CSoftLandingExperienceManager *this,
        unsigned int msg,
        CSoftLandingExperienceManager *wParam,
        __int64 lParam)
{
  CSoftLandingExperienceManager *v4; // rdx
  HRESULT v6; // eax
  HRESULT v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !msg )
  {
    v4 = (CSoftLandingExperienceManager *)((char *)this - 56);
    if ( wParam == (CSoftLandingExperienceManager *)&this[-1]._shellReady )
    {
      if ( (_WORD)lParam )
      {
        if ( (unsigned __int16)lParam != 1 )
        {
          v7 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x169u,
            "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            -2147418113);
          goto LABEL_11;
        }
        v6 = CSoftLandingExperienceManager::OnNewNotification(v4);
        v7 = v6;
        if ( v6 >= 0 )
          goto LABEL_6;
        v8 = 357;
      }
      else
      {
        v6 = CSoftLandingExperienceManager::OnShellReady(v4);
        v7 = v6;
        if ( v6 >= 0 )
        {
LABEL_6:
          v7 = 0;
          goto LABEL_7;
        }
        v8 = 353;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v6);
LABEL_7:
      if ( v7 >= 0 )
        return 0LL;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x153u,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v7);
    }
  }
  return 0LL;
}
