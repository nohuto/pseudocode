/*
 * XREFs of ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x18027C3D0
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x180277F40 (-AnimateIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimateOut@CInputDialExperienceManager@@UEAAJXZ @ 0x180278010 (-AnimateOut@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ @ 0x180278080 (-AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?CancelAnimation@CInputDialExperienceManager@@UEAAJXZ @ 0x1802782B0 (-CancelAnimation@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?ClearMenu@CInputDialExperienceManager@@UEAAJXZ @ 0x180278540 (-ClearMenu@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x18027A430 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z @ 0x18027B880 (-SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x1802154A0 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18022AE78 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180277470 (--1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18027CD0C (-StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CInputDialExperienceManager::SendReactivateEvent(
        CInputDialExperienceManager *this,
        wchar_t *szEventName,
        unsigned int value)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  Microsoft::WRL::Details::Dummy v7; // r8
  __int64 v8; // rax
  IInspectable *v9; // r8
  HRESULT v10; // eax
  Microsoft::WRL::Details::Dummy v11; // r8
  unsigned int v12; // edx
  __int64 v13; // rax
  HRESULT v14; // edx
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v17; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t *strRef[2]; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+68h] [rbp-A0h] BYREF
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> v20; // [rsp+88h] [rbp-80h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = szEventName;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v20,
    "SendReactivateEventActivity",
    value);
  v20.__vftable = (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)InputDial::InputDialTelemetry::SendReactivateEventActivity::`vftable';
  InputDial::InputDialTelemetry::SendReactivateEventActivity::StartActivity((InputDial::InputDialTelemetry::SendReactivateEventActivity *)&v20);
  propertySetHelper.m_propSet.ptr_ = 0LL;
  v19.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v19,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v19.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySetHelper);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)propertySetHelper.m_propSet.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v19,
      (const wchar_t **)&InputDialExperienceEvents::Int_Param,
      v7);
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v17,
            *(HSTRING__ **)(v8 + 24),
            v9,
            value);
    v6 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const wchar_t **)strRef, v11);
      v10 = ExperienceManagerUtils::RaiseReactivatedEvent(
              this->_viewExperience._viewWrapper.ptr_,
              this->_viewExperience._reactivateCallingContext,
              this->_viewExperience._aumid.hstr_,
              this->_viewExperience._experience.hstr_,
              *(HSTRING *)(v13 + 24),
              propertySetHelper.m_propSet.ptr_,
              0LL);
      v6 = v10;
      if ( v10 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v20, v14);
        v6 = 0;
        goto LABEL_9;
      }
      v12 = 1164;
    }
    else
    {
      v12 = 1162;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v10);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x486u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v5);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
  InputDial::InputDialTelemetry::SendReactivateEventActivity::~SendReactivateEventActivity((InputDial::InputDialTelemetry::SendReactivateEventActivity *)&v20);
  return v6;
}
