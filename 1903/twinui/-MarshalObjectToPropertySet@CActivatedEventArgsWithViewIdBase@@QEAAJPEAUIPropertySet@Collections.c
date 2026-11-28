/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004C52C
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004C398 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804229E0 (-MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Found.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004CD44 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004D2D8 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
        CActivatedEventArgsWithViewIdBase *this,
        Windows::Foundation::Collections::IPropertySet *propertySet)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  HRESULT v7; // eax
  Windows::Foundation::IPropertyValueStatics *ptr; // rbx
  HRESULT v9; // eax
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v10; // rdi
  IInspectable *v11; // rbx
  Windows::UI::ViewManagement::IActivationViewSwitcher *v12; // rdi
  Windows::Foundation::IPropertyValueStatics *v13; // rbx
  HRESULT v14; // eax
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v15; // rdi
  IInspectable *v16; // rbx
  Windows::Foundation::IPropertyValueStatics *v17; // rbx
  __int64 v18; // rdx
  HRESULT v19; // eax
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v20; // rdi
  IInspectable *v21; // rbx
  Windows::UI::ViewManagement::IActivationViewSwitcher *v22; // rcx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v27; // rbx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned __int8 replaced[8]; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propertySetMap; // [rsp+38h] [rbp-31h] BYREF
  int currentlyShownApplicationViewId; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> valueFactory; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> IsApplicationMultiviewActivationPolicyEnabledValue; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> AamActivationIdValue; // [rsp+58h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> currentlyShownApplicationViewIdValue; // [rsp+60h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher> viewSwitcher; // [rsp+68h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v38; // [rsp+70h] [rbp+7h] BYREF
  Windows::ApplicationModel::Activation::MultiviewActivationProperties multiviewProperties; // [rsp+90h] [rbp+27h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, propertySet);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x20Eu,
      "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
      v4);
    return v5;
  }
  propertySetMap.ptr_ = 0LL;
  valueFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySetMap);
  v6 = propertySet->QueryInterface(propertySet, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (void **)&propertySetMap);
  v5 = v6;
  if ( v6 < 0 )
  {
    v24 = 531;
  }
  else
  {
    v38.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v38,
      RuntimeClass_Windows_Foundation_PropertyValue,
      0x21u,
      0x20u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v38.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> >)&valueFactory);
    v5 = v6;
    if ( v6 < 0 )
    {
      v24 = 532;
    }
    else
    {
      currentlyShownApplicationViewId = 0;
      v6 = this->get_CurrentlyShownApplicationViewId(
             &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties> > >,
             &currentlyShownApplicationViewId);
      v5 = v6;
      if ( v6 >= 0 )
      {
        viewSwitcher.ptr_ = 0LL;
        v7 = this->get_ViewSwitcher(
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties> >,
               (Windows::UI::ViewManagement::IActivationViewSwitcher **)&viewSwitcher);
        v5 = v7;
        if ( v7 < 0 )
        {
          v25 = 538;
        }
        else
        {
          v7 = this->get_Properties(
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties> >,
                 &multiviewProperties);
          v5 = v7;
          if ( v7 >= 0 )
          {
            ptr = valueFactory.ptr_;
            currentlyShownApplicationViewIdValue.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentlyShownApplicationViewIdValue);
            v9 = ptr->CreateInt32(ptr, currentlyShownApplicationViewId, &currentlyShownApplicationViewIdValue.ptr_);
            v5 = v9;
            if ( v9 < 0 )
            {
              v26 = 545;
            }
            else
            {
              v10 = propertySetMap.ptr_;
              v11 = currentlyShownApplicationViewIdValue.ptr_;
              replaced[0] = 0;
              v38.hstr_ = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v38,
                L"CurrentlyShownApplicationViewId",
                0x20u,
                0x1Fu);
              v9 = v10->Insert(v10, v38.hstr_, v11, replaced);
              v5 = v9;
              if ( v9 >= 0 )
              {
                v12 = viewSwitcher.ptr_;
                if ( viewSwitcher.ptr_ )
                {
                  v27 = propertySetMap.ptr_;
                  v38.hstr_ = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v38, L"ViewSwitcher", 0xDu, 0xCu);
                  v9 = v27->Insert(v27, v38.hstr_, v12, replaced);
                  v5 = v9;
                  if ( v9 < 0 )
                  {
                    v26 = 551;
                    goto LABEL_34;
                  }
                }
                v13 = valueFactory.ptr_;
                AamActivationIdValue.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&AamActivationIdValue);
                v14 = v13->CreateUInt64(v13, multiviewProperties.AamActivationId, &AamActivationIdValue.ptr_);
                v5 = v14;
                if ( v14 < 0 )
                {
                  v28 = 555;
                }
                else
                {
                  v15 = propertySetMap.ptr_;
                  v16 = AamActivationIdValue.ptr_;
                  v38.hstr_ = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v38, L"AamActivationId", 0x10u, 0xFu);
                  v14 = v15->Insert(v15, v38.hstr_, v16, replaced);
                  v5 = v14;
                  if ( v14 >= 0 )
                  {
                    v17 = valueFactory.ptr_;
                    IsApplicationMultiviewActivationPolicyEnabledValue.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&IsApplicationMultiviewActivationPolicyEnabledValue);
                    LOBYTE(v18) = multiviewProperties.IsApplicationMultiviewActivationPolicyEnabled;
                    v19 = v17->CreateBoolean(v17, v18, &IsApplicationMultiviewActivationPolicyEnabledValue.ptr_);
                    v5 = v19;
                    if ( v19 < 0 )
                    {
                      v29 = 559;
                    }
                    else
                    {
                      v20 = propertySetMap.ptr_;
                      v21 = IsApplicationMultiviewActivationPolicyEnabledValue.ptr_;
                      v38.hstr_ = 0LL;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                        &v38,
                        L"IsApplicationMultiviewActivationPolicyEnabled",
                        0x2Eu,
                        0x2Du);
                      v19 = v20->Insert(v20, v38.hstr_, v21, replaced);
                      v5 = v19;
                      if ( v19 >= 0 )
                      {
                        v5 = 0;
LABEL_15:
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&IsApplicationMultiviewActivationPolicyEnabledValue);
LABEL_16:
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&AamActivationIdValue);
LABEL_17:
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentlyShownApplicationViewIdValue);
                        goto LABEL_18;
                      }
                      v29 = 560;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      v29,
                      "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
                      v19);
                    goto LABEL_15;
                  }
                  v28 = 556;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v28,
                  "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
                  v14);
                goto LABEL_16;
              }
              v26 = 547;
            }
LABEL_34:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v26,
              "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
              v9);
            goto LABEL_17;
          }
          v25 = 541;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
          v7);
LABEL_18:
        v22 = viewSwitcher.ptr_;
        if ( viewSwitcher.ptr_ )
        {
          viewSwitcher.ptr_ = 0LL;
          v22->Release(v22);
        }
        goto LABEL_20;
      }
      v24 = 535;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v24,
    "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
    v6);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&valueFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySetMap);
  return v5;
}
