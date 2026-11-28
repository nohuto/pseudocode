/*
 * XREFs of ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180262578
 * Callers:
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x1802456C0 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 *     ?ShowFlyout@CMiracastControllerExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x1802586D0 (-ShowFlyout@CMiracastControllerExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007D7F4 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007D940 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1Uncloak@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18025E8C0 (--1Uncloak@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Uncloak@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x180260964 (-StartActivity@Uncloak@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Uncloak(CSingleViewShellExperience *this)
{
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v3; // rbx
  bool v4; // r8
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edx
  HRESULT v8; // edx
  SingleViewExperienceTelemetry::Uncloak activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v3 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "Uncloak",
    v4);
  activity.__vftable = (SingleViewExperienceTelemetry::Uncloak_vtbl *)SingleViewExperienceTelemetry::Uncloak::`vftable';
  SingleViewExperienceTelemetry::Uncloak::StartActivity(&activity, v3, StringRawBuffer);
  if ( this->_viewState == 2 )
  {
    v6 = this->_eventHandler->OnViewUncloaking(this->_eventHandler, this);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = this->m_personality._Myptr->ShowView(this->m_personality._Myptr);
      v5 = v6;
      if ( v6 >= 0 )
      {
        this->_eventHandler->OnViewUncloaked(this->_eventHandler, this);
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &activity,
          v8);
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 991;
    }
    else
    {
      v7 = 990;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6);
  }
  else
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3DDu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      -2147024809);
  }
LABEL_9:
  SingleViewExperienceTelemetry::Uncloak::~Uncloak(&activity);
  return v5;
}
