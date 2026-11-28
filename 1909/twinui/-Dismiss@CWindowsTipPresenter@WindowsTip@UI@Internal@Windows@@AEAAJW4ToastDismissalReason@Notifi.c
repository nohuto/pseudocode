/*
 * XREFs of ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803D4180
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x1803D6190 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotific_ea_1803D6190.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180019B14 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C283C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ @ 0x1803D28E0 (--1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D381C (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x1803D77B4 (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentIn.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803D9208 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z @ 0x1803D9F10 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803DBF64 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss(HSTRING *a1, unsigned int a2)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  int v5; // eax
  int v6; // eax
  void *v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v12[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a1[8], 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"BubbleDismiss");
  *(_QWORD *)v12 = &SoftLandingTelemetry::BubbleDismiss::`vftable';
  SoftLandingTelemetry::BubbleDismiss::StartActivity((SoftLandingTelemetry::BubbleDismiss *)v12, StringRawBuffer, a2);
  v5 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(a1, 5LL);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5F3,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v5);
  v6 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(a1, 1LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5F4,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v6);
  if ( a2 == 1
    || (v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)a1),
        v9 = v8,
        v8 >= 0) )
  {
    v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(
           (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)a1,
           v7);
    v9 = v8;
    if ( v8 >= 0 )
    {
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v12);
      v9 = 0;
      goto LABEL_12;
    }
    v10 = 1533LL;
  }
  else
  {
    v10 = 1530LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v8);
LABEL_12:
  SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss((SoftLandingTelemetry::BubbleDismiss *)v12);
  return v9;
}
