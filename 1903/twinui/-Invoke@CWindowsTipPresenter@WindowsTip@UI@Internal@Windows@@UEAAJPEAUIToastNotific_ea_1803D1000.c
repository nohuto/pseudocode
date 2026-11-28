/*
 * XREFs of ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x1803D1000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803CEFF0 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifi.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Invoke(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        Windows::UI::Notifications::IToastNotification *__formal,
        Windows::UI::Notifications::IToastDismissedEventArgs *toastDismissedEventArgs)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::UI::Notifications::ToastDismissalReason tdr; // [rsp+40h] [rbp+18h] BYREF

  v4 = toastDismissedEventArgs->get_Reason(toastDismissedEventArgs, &tdr);
  if ( v4 < 0 )
  {
    v5 = 1028;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss(
         (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this - 24),
         tdr);
  if ( v4 < 0 )
  {
    v5 = 1029;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
