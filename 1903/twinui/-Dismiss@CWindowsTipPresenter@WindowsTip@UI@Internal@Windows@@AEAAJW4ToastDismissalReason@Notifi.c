/*
 * XREFs of ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803CEFF0
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x1803D1000 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotific_ea_1803D1000.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008BD30 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C384C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ @ 0x1803CD750 (--1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803CE68C (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x1803D2624 (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentIn.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803D4078 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z @ 0x1803D4D80 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803D6DD4 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        unsigned int tdr)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v5; // r8
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  HRESULT v11; // edx
  SoftLandingTelemetry::BubbleDismiss activity; // [rsp+20h] [rbp-158h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->m_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "BubbleDismiss",
    v5);
  activity.__vftable = (SoftLandingTelemetry::BubbleDismiss_vtbl *)SoftLandingTelemetry::BubbleDismiss::`vftable';
  SoftLandingTelemetry::BubbleDismiss::StartActivity(&activity, StringRawBuffer, tdr);
  v6 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(
         this,
         TargetedContentInteraction_Dismiss);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x5F3u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v6);
  v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, Dismissed);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x5F4u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v7);
  if ( tdr == 1 || (v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this), v9 = v8, v8 >= 0) )
  {
    v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(this);
    v9 = v8;
    if ( v8 >= 0 )
    {
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v11);
      v9 = 0;
      goto LABEL_12;
    }
    v10 = 1533;
  }
  else
  {
    v10 = 1530;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v8);
LABEL_12:
  SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss(&activity);
  return v9;
}
