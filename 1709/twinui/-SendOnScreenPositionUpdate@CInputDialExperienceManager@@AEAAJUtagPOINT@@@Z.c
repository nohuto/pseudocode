/*
 * XREFs of ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x180288208
 * Callers:
 *     ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z @ 0x180286600 (-OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z.c)
 *     ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ @ 0x180287D70 (-SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18000C5E8 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007A5F0 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$_SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUPoint@63@PEAPEAUIInspectable@@@Z1@Z @ 0x180283644 (--$_SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CInputDialExperienceManager::SendOnScreenPositionUpdate(
        CInputDialExperienceManager *this,
        tagPOINT pt)
{
  int x; // ebx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  IInspectable *v8; // r8
  HRESULT v9; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  unsigned int v11; // edx
  __int64 v12; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+48h] [rbp+7h] BYREF
  Windows::Foundation::Point wfp; // [rsp+50h] [rbp+Fh] BYREF
  Windows::Foundation::Point name; // [rsp+58h] [rbp+17h]
  __int64 v17; // [rsp+60h] [rbp+1Fh]
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  v17 = -2LL;
  x = pt.x;
  valueSet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)pt;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x4C7u,
    "PositionUpdate: x=%d,y=%d",
    pt.x,
    pt.y);
  name.X = (float)x;
  name.Y = (float)SHIDWORD(valueSet.ptr_);
  wfp = 0LL;
  v18.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v18,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v18.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&wfp);
  v5 = v4;
  v18.hstr_ = 0LL;
  if ( v4 >= 0 )
  {
    valueSet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)wfp;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((Microsoft::WRL::ComPtr<IInspectable> *)&valueSet);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v18,
      (const wchar_t **)&InputDialExperienceEvents::OnScreenPositionUpdate_Param,
      v6);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<Windows::Foundation::Point>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&valueSet,
           *(HSTRING__ **)(v7 + 24),
           v8,
           name);
    v5 = v9;
    v18.hstr_ = 0LL;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v18,
        (const wchar_t **)&InputDialExperienceEvents::OnScreenPositionUpdate,
        v10);
      v9 = ExperienceManagerUtils::RaiseReactivatedEvent(
             this->_viewExperience._viewWrapper.ptr_,
             this->_viewExperience._reactivateCallingContext,
             this->_viewExperience._aumid.hstr_,
             this->_viewExperience._experience.hstr_,
             *(HSTRING *)(v12 + 24),
             *(Windows::Foundation::Collections::IPropertySet **)&wfp,
             0LL);
      v5 = v9;
      v18.hstr_ = 0LL;
      if ( v9 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v11 = 1237;
    }
    else
    {
      v11 = 1234;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v9);
LABEL_9:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&valueSet);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x4CEu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wfp);
  return v5;
}
