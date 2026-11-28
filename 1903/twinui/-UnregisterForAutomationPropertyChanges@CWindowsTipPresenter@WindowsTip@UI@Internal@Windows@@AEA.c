/*
 * XREFs of ?UnregisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803D634C
 * Callers:
 *     ?UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D63F8 (-UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterForAutomationPropertyChanges(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        IUIAutomation *uiAutomation,
        IUIAutomationElement *automationElement)
{
  HRESULT v6; // eax
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( automationElement )
  {
    v6 = uiAutomation->RemovePropertyChangedEventHandler(uiAutomation, automationElement, this);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x45Du, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v6);
    v7 = uiAutomation->RemoveStructureChangedEventHandler(
           uiAutomation,
           automationElement,
           (IUIAutomationStructureChangedEventHandler *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAutomationStructureChangedEventHandler,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *> > & -(__int64)(this != 0LL)));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x45Eu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v7);
  }
  return 0LL;
}
