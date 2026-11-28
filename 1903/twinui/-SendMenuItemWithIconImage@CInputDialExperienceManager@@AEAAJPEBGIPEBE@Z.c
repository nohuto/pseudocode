/*
 * XREFs of ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x18027BDE4
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027B210 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A5384 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18022AE78 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x180278964 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CInputDialExperienceManager::SendMenuItemWithIconImage(
        CInputDialExperienceManager *this,
        IInspectable *serializedMenuItem,
        unsigned int imageDataSize,
        const unsigned __int8 *imageData)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  Windows::Foundation::IPropertyValueStatics *ptr; // rbx
  HRESULT v11; // eax
  Microsoft::WRL::Details::Dummy v12; // r8
  Windows::Foundation::IPropertyValueStatics *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  Windows::Foundation::Collections::IPropertySet *v19; // rbx
  HRESULT v20; // eax
  Microsoft::WRL::Details::Dummy v21; // r8
  unsigned int v22; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v23; // rbx
  __int64 v24; // rax
  Microsoft::WRL::Details::Dummy v25; // r8
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v26; // rbx
  __int64 v27; // rax
  Microsoft::WRL::Details::Dummy v28; // r8
  __int64 v29; // rax
  unsigned __int8 replaced[8]; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propSetMap; // [rsp+48h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+50h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> menuItemPropValInsp; // [rsp+58h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> imageDataPropValInsp; // [rsp+60h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> propSetInsp; // [rsp+68h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> menuItemPropVal; // [rsp+70h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> imageDataPropVal; // [rsp+78h] [rbp-11h] BYREF
  __int64 v39; // [rsp+80h] [rbp-9h]
  Microsoft::WRL::Wrappers::HStringReference v40; // [rsp+88h] [rbp-1h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v39 = -2LL;
  propSetInsp.ptr_ = serializedMenuItem;
  imageDataPropValInsp.ptr_ = 0LL;
  v7 = CInputDialExperienceManager::EnsureWinRTStatics(this);
  v8 = v7;
  if ( v7 >= 0 )
  {
    ptr = this->_propertyValueStaticInterface.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&imageDataPropValInsp);
    v7 = ptr->CreateUInt8Array(ptr, imageDataSize, imageData, &imageDataPropValInsp.ptr_);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 596;
      goto LABEL_5;
    }
    imageDataPropVal.ptr_ = 0LL;
    v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(
            &imageDataPropValInsp,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> >)&imageDataPropVal);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x256u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v11);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&imageDataPropVal);
      goto LABEL_29;
    }
    menuItemPropValInsp.ptr_ = 0LL;
    v13 = this->_propertyValueStaticInterface.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, (const wchar_t **)&propSetInsp, v12);
    v15 = v14;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&menuItemPropValInsp);
    v16 = v13->CreateString(v13, *(HSTRING__ **)(v15 + 24), &menuItemPropValInsp.ptr_);
    v8 = v16;
    v40.hstr_ = 0LL;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x259u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v16);
LABEL_27:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&menuItemPropValInsp);
      goto LABEL_28;
    }
    menuItemPropVal.ptr_ = 0LL;
    v17 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(
            &menuItemPropValInsp,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> >)&menuItemPropVal);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x25Bu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v17);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&menuItemPropVal);
      goto LABEL_27;
    }
    valueSet.ptr_ = 0LL;
    v40.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v40,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v18 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v40.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&valueSet);
    v8 = v18;
    v40.hstr_ = 0LL;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x25Eu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v18);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&valueSet);
      goto LABEL_26;
    }
    v19 = valueSet.ptr_;
    propSetInsp.ptr_ = valueSet.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propSetInsp);
    propSetMap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propSetMap);
    v20 = v19->QueryInterface(v19, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (void **)&propSetMap.ptr_);
    v8 = v20;
    if ( v20 >= 0 )
    {
      v23 = propSetMap.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v40,
        (const wchar_t **)&InputDialExperienceEvents::ImageIcon_Param,
        v21);
      v20 = v23->Insert(v23, *(HSTRING__ **)(v24 + 24), imageDataPropVal.ptr_, replaced);
      v8 = v20;
      v40.hstr_ = 0LL;
      if ( v20 >= 0 )
      {
        v26 = propSetMap.ptr_;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v40,
          (const wchar_t **)&InputDialExperienceEvents::JsonPayload_Param,
          v25);
        v20 = v26->Insert(v26, *(HSTRING__ **)(v27 + 24), menuItemPropVal.ptr_, replaced);
        v8 = v20;
        v40.hstr_ = 0LL;
        if ( v20 >= 0 )
        {
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v40,
            (const wchar_t **)&InputDialExperienceEvents::MenuItemWithImageIcon,
            v28);
          v20 = ExperienceManagerUtils::RaiseReactivatedEvent(
                  this->_viewExperience._viewWrapper.ptr_,
                  this->_viewExperience._reactivateCallingContext,
                  this->_viewExperience._aumid.hstr_,
                  this->_viewExperience._experience.hstr_,
                  *(HSTRING *)(v29 + 24),
                  valueSet.ptr_,
                  0LL);
          v8 = v20;
          v40.hstr_ = 0LL;
          if ( v20 >= 0 )
          {
            v8 = 0;
            goto LABEL_24;
          }
          v22 = 620;
        }
        else
        {
          v22 = 617;
        }
      }
      else
      {
        v22 = 614;
      }
    }
    else
    {
      v22 = 609;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v20);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propSetMap);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propSetInsp);
    goto LABEL_25;
  }
  v9 = 594;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v7);
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&imageDataPropValInsp);
  return v8;
}
