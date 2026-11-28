/*
 * XREFs of ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x1803DA2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803DCA38 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Invoke(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        Windows::UI::Notifications::IToastNotification *__formal,
        Windows::UI::Notifications::IToastDismissedEventArgs *pToastDismissedEventArgs)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::UI::Notifications::ToastDismissalReason tdr; // [rsp+40h] [rbp+18h] BYREF

  v4 = pToastDismissedEventArgs->get_Reason(pToastDismissedEventArgs, &tdr);
  if ( v4 < 0 )
  {
    v5 = 624;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Dismiss(
         (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this - 24),
         tdr);
  if ( v4 < 0 )
  {
    v5 = 625;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
