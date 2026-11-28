/*
 * XREFs of ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x180404D4C
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z @ 0x1804024C0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotif_ea_1804024C0.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B67DC (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F4B18 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1BubbleError@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F82C0 (--1BubbleError@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803FD954 (-StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180404B48 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1804055F0 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Failure(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        Windows::UI::Notifications::IToastFailedEventArgs *pToastErrorEventArgs)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v5; // r8
  int v6; // eax
  HRESULT v7; // r9d
  unsigned int v8; // edx
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // edx
  unsigned int v12; // ebx
  HRESULT hrErrorCode[4]; // [rsp+20h] [rbp-168h] BYREF
  SoftLandingTelemetry::BubbleError activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "BubbleError",
    v5);
  activity.__vftable = (SoftLandingTelemetry::BubbleError_vtbl *)SoftLandingTelemetry::BubbleError::`vftable';
  SoftLandingTelemetry::BubbleError::StartActivity(&activity, StringRawBuffer);
  v6 = pToastErrorEventArgs->get_ErrorCode(pToastErrorEventArgs, hrErrorCode);
  if ( v6 >= 0 )
  {
    v7 = hrErrorCode[0];
    if ( hrErrorCode[0] >= 0 )
      goto LABEL_6;
    v8 = 1206;
  }
  else
  {
    v7 = v6;
    v8 = 1204;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, v8, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
LABEL_6:
  v9 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, Hidden);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x4B9u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
  v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(this);
  v12 = v10;
  if ( v10 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v11);
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4BAu,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v10);
  }
  SoftLandingTelemetry::BubbleError::~BubbleError(&activity);
  return v12;
}
