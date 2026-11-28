/*
 * XREFs of ?SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z @ 0x18027BB58
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x180277960 (-AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1801492B8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18022AE78 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CInputDialExperienceManager::SendFontFilePath(
        CInputDialExperienceManager *this,
        wchar_t *fontFilePath)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  Microsoft::WRL::Details::Dummy v5; // r8
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  IInspectable *v8; // r8
  HRESULT v9; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  unsigned int v11; // edx
  __int64 v12; // rax
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v15; // [rsp+50h] [rbp-11h] BYREF
  wchar_t *strRef[2]; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+68h] [rbp+7h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+88h] [rbp+27h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = fontFilePath;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x43Cu,
    "SendFontFilePath: fontFilePath=%ws",
    fontFilePath);
  propertySetHelper.m_propSet.ptr_ = 0LL;
  v17.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v17.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySetHelper);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v15.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)propertySetHelper.m_propSet.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const wchar_t **)strRef, v5);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v17,
      (const wchar_t **)&InputDialExperienceEvents::CopyFontFile_Param,
      v6);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
           *(HSTRING__ **)(v7 + 24),
           v8,
           v18.hstr_);
    v4 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v17,
        (const wchar_t **)&InputDialExperienceEvents::CopyFontFile,
        v10);
      v9 = ExperienceManagerUtils::RaiseReactivatedEvent(
             this->_viewExperience._viewWrapper.ptr_,
             this->_viewExperience._reactivateCallingContext,
             this->_viewExperience._aumid.hstr_,
             this->_viewExperience._experience.hstr_,
             *(HSTRING *)(v12 + 24),
             propertySetHelper.m_propSet.ptr_,
             0LL);
      v4 = v9;
      if ( v9 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v11 = 1095;
    }
    else
    {
      v11 = 1092;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v9);
LABEL_9:
    v18.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x43Fu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v3);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
  return v4;
}
