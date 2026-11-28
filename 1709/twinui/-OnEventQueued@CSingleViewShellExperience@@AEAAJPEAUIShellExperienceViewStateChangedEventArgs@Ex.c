/*
 * XREFs of ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18025FCF4
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180080B24 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000C7B0 (--0-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$OnEventQueued_EventName@PEBGPEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SAX$$QEAPEBG00@Z @ 0x18025DE88 (--$OnEventQueued_EventName@PEBGPEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SAX$$QEAPEB.c)
 *     ??1OnEventQueued@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18025E870 (--1OnEventQueued@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@OnEventQueued@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1802606F4 (-StartActivity@OnEventQueued@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180260BD0 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::OnEventQueued(
        CSingleViewShellExperience *this,
        Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *args)
{
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v5; // rbx
  bool v6; // r8
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // edx
  HRESULT v11; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v14; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *v15; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *experienceId; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t *aumid; // [rsp+58h] [rbp-B0h] BYREF
  SingleViewExperienceTelemetry::OnEventQueued activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  activity.__vftable = (SingleViewExperienceTelemetry::OnEventQueued_vtbl *)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v5 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "OnEventQueued",
    v6);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)SingleViewExperienceTelemetry::OnEventQueued::`vftable';
  SingleViewExperienceTelemetry::OnEventQueued::StartActivity(
    (SingleViewExperienceTelemetry::OnEventQueued *)&activity.m_callbackHolder,
    v5,
    StringRawBuffer);
  WindowsDeleteString(0LL);
  propertySet.ptr_ = 0LL;
  v7 = args->get_Name(args, (HSTRING__ **)&propertySet);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v15 = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)propertySet.ptr_, 0LL);
    experienceId = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
    aumid = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
    SingleViewExperienceTelemetry::OnEventQueued::OnEventQueued_EventName<unsigned short const *,unsigned short const *,unsigned short const *>(
      (const wchar_t **)&aumid,
      (const wchar_t **)&experienceId,
      (const wchar_t **)&v15);
    v14.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v9 = args->get_PropertySet(args, (Windows::Foundation::Collections::IPropertySet **)&v14);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = this->_eventHandler->OnEventQueued(
             this->_eventHandler,
             this,
             (HSTRING__ *)propertySet.ptr_,
             (Windows::Foundation::Collections::IPropertySet *)v14.ptr_);
      v8 = v9;
      if ( v9 >= 0 )
      {
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          v11);
        v8 = 0;
        goto LABEL_9;
      }
      v10 = 630;
    }
    else
    {
      v10 = 629;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v9);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x270u,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v7);
LABEL_10:
  WindowsDeleteString((HSTRING)propertySet.ptr_);
  propertySet.ptr_ = 0LL;
  SingleViewExperienceTelemetry::OnEventQueued::~OnEventQueued((SingleViewExperienceTelemetry::OnEventQueued *)&activity.m_callbackHolder);
  return v8;
}
