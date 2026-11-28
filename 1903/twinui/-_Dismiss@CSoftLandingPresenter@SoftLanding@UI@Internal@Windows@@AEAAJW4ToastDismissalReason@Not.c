/*
 * XREFs of ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803DCA38
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x1803DA2A0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotif_ea_1803DA2A0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008BD30 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C384C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ @ 0x1803CD750 (--1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z @ 0x1803D4D80 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803D79AC (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803DC64C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DC9D0 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803DD4E8 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DD578 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Dismiss(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        unsigned int tdr)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v5; // r8
  HRESULT v6; // eax
  HSTRING__ *hstr; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  const wchar_t *v11; // rax
  HRESULT v12; // eax
  HRESULT v13; // edx
  SoftLandingTelemetry::BubbleDismiss activity; // [rsp+20h] [rbp-168h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "BubbleDismiss",
    v5);
  activity.__vftable = (SoftLandingTelemetry::BubbleDismiss_vtbl *)SoftLandingTelemetry::BubbleDismiss::`vftable';
  SoftLandingTelemetry::BubbleDismiss::StartActivity(&activity, StringRawBuffer, tdr);
  v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, Dismissed);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x489u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
  hstr = this->_visualObject.hstr_;
  if ( hstr )
  {
    if ( tdr != 1 )
    {
      v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(this);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 1167;
        goto LABEL_20;
      }
      hstr = this->_visualObject.hstr_;
    }
    if ( hstr )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(this->_dismissUri.hstr_, 0LL) )
      {
        v11 = WindowsGetStringRawBuffer(this->_dismissUri.hstr_, 0LL);
        if ( StrCmpIW(v11, pszStatus) )
        {
          v12 = ProcessCreativeEvent(CreativeEventType_Dismiss, this->_dismissUri.hstr_);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x495u,
              "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              v12);
        }
      }
    }
  }
  if ( (!tdr || tdr == 2)
    && this->_visualObject.hstr_
    && (v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(this),
        v9 = v8,
        v8 < 0) )
  {
    v10 = 1188;
  }
  else
  {
    v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(this);
    v9 = v8;
    if ( v8 >= 0 )
    {
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v13);
      v9 = 0;
      goto LABEL_22;
    }
    v10 = 1193;
  }
LABEL_20:
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
LABEL_22:
  SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss(&activity);
  return v9;
}
