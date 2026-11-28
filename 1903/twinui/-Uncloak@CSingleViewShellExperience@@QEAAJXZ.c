/*
 * XREFs of ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18022A0F8
 * Callers:
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A904 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x18020C8A0 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067C48 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087D74 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1Uncloak@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180225CCC (--1Uncloak@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Uncloak@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1802280A4 (-StartActivity@Uncloak@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Uncloak(CSingleViewShellExperience *this)
{
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v3; // rbx
  bool v4; // r8
  int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  HRESULT v9; // edx
  SingleViewExperienceTelemetry::Uncloak activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v3 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "Uncloak",
    v4);
  activity.__vftable = (SingleViewExperienceTelemetry::Uncloak_vtbl *)SingleViewExperienceTelemetry::Uncloak::`vftable';
  SingleViewExperienceTelemetry::Uncloak::StartActivity(&activity, v3, StringRawBuffer);
  if ( this->_viewState != 2 )
  {
    v5 = -2147024809;
    v6 = -2147024809;
    v7 = 1023;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6);
    goto LABEL_8;
  }
  v8 = this->_eventHandler->OnViewUncloaking(this->_eventHandler, this);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = v8;
    v7 = 1024;
    goto LABEL_5;
  }
  v5 = this->m_personality.__ptr_.__value_->ShowView(this->m_personality.__ptr_.__value_);
  if ( v5 >= 0 )
  {
    this->_eventHandler->OnViewUncloaked(this->_eventHandler, this);
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v9);
    v5 = 0;
  }
LABEL_8:
  SingleViewExperienceTelemetry::Uncloak::~Uncloak(&activity);
  return (unsigned int)v5;
}
