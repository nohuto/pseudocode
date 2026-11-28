/*
 * XREFs of ?HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x1803A6600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803AA0B4 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::HandlePropertyChangedEvent(
        struct IUIAutomation **this,
        struct IUIAutomationElement *a2,
        __int64 a3,
        struct tagVARIANT *a4)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange(
         (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this,
         this[41]);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2FE,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  return 0LL;
}
