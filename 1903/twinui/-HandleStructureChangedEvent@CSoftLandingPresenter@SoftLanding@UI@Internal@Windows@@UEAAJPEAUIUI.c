/*
 * XREFs of ?HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x1803DA1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803DDA60 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::HandleStructureChangedEvent(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        IUIAutomationElement *__formal,
        StructureChangeType a3,
        tagSAFEARRAY *a4)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange(
         (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this - 8),
         *(IUIAutomation **)&this->_dwAddPropertyChangedThreadId);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x31Fu, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
  return 0LL;
}
