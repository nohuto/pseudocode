/*
 * XREFs of ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1803CF1F0
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z @ 0x1803D1070 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotific_ea_1803D1070.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008BD30 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C384C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??1BubbleError@SoftLandingTelemetry@@QEAA@XZ @ 0x1803CD77C (--1BubbleError@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803D4078 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803D4EA4 (-StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Failure(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        Windows::UI::Notifications::IToastFailedEventArgs *toastErrorEventArgs)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v5; // r8
  int v6; // eax
  HRESULT v7; // r9d
  unsigned int v8; // edx
  HRESULT v9; // eax
  HRESULT v10; // edx
  HRESULT hrErrorCode[4]; // [rsp+20h] [rbp-168h] BYREF
  SoftLandingTelemetry::BubbleError activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->m_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "BubbleError",
    v5);
  activity.__vftable = (SoftLandingTelemetry::BubbleError_vtbl *)SoftLandingTelemetry::BubbleError::`vftable';
  SoftLandingTelemetry::BubbleError::StartActivity(&activity, StringRawBuffer);
  v6 = toastErrorEventArgs->get_ErrorCode(toastErrorEventArgs, hrErrorCode);
  if ( v6 >= 0 )
  {
    v7 = hrErrorCode[0];
    if ( hrErrorCode[0] >= 0 )
      goto LABEL_6;
    v8 = 1546;
  }
  else
  {
    v7 = v6;
    v8 = 1544;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, v8, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v7);
LABEL_6:
  v9 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, Hidden);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x60Du, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v9);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v10);
  SoftLandingTelemetry::BubbleError::~BubbleError(&activity);
  return 0LL;
}
