/*
 * XREFs of ?SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z @ 0x18027B960
 * Callers:
 *     ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ @ 0x18027BD40 (-SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18022AE78 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z @ 0x1802767B0 (--$SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEA.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CInputDialExperienceManager::SendDeviceSize(CInputDialExperienceManager *this, tagRECT *rect)
{
  int bottom; // r14d
  int top; // esi
  int right; // edi
  int left; // ebx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  IInspectable *v11; // r8
  HRESULT v12; // eax
  Microsoft::WRL::Details::Dummy v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rax
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+48h] [rbp-19h] BYREF
  Windows::Foundation::Size deviceSize; // [rsp+50h] [rbp-11h] BYREF
  Windows::Foundation::Size name; // [rsp+58h] [rbp-9h]
  __int64 v20; // [rsp+60h] [rbp-1h]
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+68h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20 = -2LL;
  bottom = rect->bottom;
  top = rect->top;
  right = rect->right;
  left = rect->left;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x42Au,
    "SendDeviceSize: left=%ld, right=%ld, top=%ld, bottom=%ld",
    rect->left,
    right,
    top,
    bottom);
  name.Width = (float)(right - left);
  name.Height = (float)(bottom - top);
  propertySetHelper.m_propSet.ptr_ = 0LL;
  v21.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v21,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v21.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySetHelper);
  v8 = v7;
  if ( v7 >= 0 )
  {
    deviceSize = (Windows::Foundation::Size)propertySetHelper.m_propSet.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&deviceSize);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v21,
      (const wchar_t **)&InputDialExperienceEvents::DeviceSize_Param,
      v9);
    v12 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&deviceSize,
            *(HSTRING__ **)(v10 + 24),
            v11,
            name);
    v8 = v12;
    if ( v12 >= 0 )
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v21,
        (const wchar_t **)&InputDialExperienceEvents::DeviceSizeUpdate,
        v13);
      v12 = ExperienceManagerUtils::RaiseReactivatedEvent(
              this->_viewExperience._viewWrapper.ptr_,
              this->_viewExperience._reactivateCallingContext,
              this->_viewExperience._aumid.hstr_,
              this->_viewExperience._experience.hstr_,
              *(HSTRING *)(v15 + 24),
              propertySetHelper.m_propSet.ptr_,
              0LL);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v8 = 0;
        goto LABEL_9;
      }
      v14 = 1078;
    }
    else
    {
      v14 = 1075;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v12);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceSize);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x42Fu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v7);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
  return v8;
}
