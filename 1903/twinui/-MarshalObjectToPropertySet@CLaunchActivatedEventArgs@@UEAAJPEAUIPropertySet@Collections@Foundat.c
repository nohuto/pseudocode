/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004C0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004C398 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004D2D8 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::MarshalObjectToPropertySet(
        CLaunchActivatedEventArgs *this,
        Windows::Foundation::Collections::IPropertySet *propertySet)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HSTRING__ *hstring; // rax
  HRESULT v9; // eax
  HRESULT v10; // eax
  Windows::Foundation::IPropertyValueStatics *v11; // rbx
  HRESULT v12; // eax
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v13; // rdi
  IInspectable *v14; // rbx
  Windows::Foundation::IPropertyValueStatics *v15; // rbx
  HRESULT v16; // eax
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v17; // rdi
  IInspectable *v18; // rbx
  Windows::ApplicationModel::Activation::ITileActivatedInfo *v19; // rdi
  Windows::ApplicationModel::Activation::ITileActivatedInfo *ptr; // rcx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v25; // rbx
  unsigned __int8 replaced[8]; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propertySetMap; // [rsp+38h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HString hstrTileId; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HString hstrArguments; // [rsp+48h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> hstrTileIdValue; // [rsp+50h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> hstrArgumentsValue; // [rsp+58h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo> tileInfo; // [rsp+60h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> valueFactory; // [rsp+68h] [rbp+Fh] BYREF
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+70h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
         (CLaunchActivatedEventArgs *)((char *)this - 232),
         propertySet);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x64u,
      "onecoreuap\\shell\\lib\\activationevents\\launchactivated.cpp",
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
    v22 = 105;
LABEL_24:
    wil::details::in1diag3::Return_Hr(retaddr, v22, "onecoreuap\\shell\\lib\\activationevents\\launchactivated.cpp", v6);
    goto LABEL_19;
  }
  v34.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v34,
    RuntimeClass_Windows_Foundation_PropertyValue,
    0x21u,
    0x20u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
         v34.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> >)&valueFactory);
  v5 = v6;
  if ( v6 < 0 )
  {
    v22 = 106;
    goto LABEL_24;
  }
  hstrArguments.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  hstrArguments.hstr_ = 0LL;
  v7 = (*((__int64 (__fastcall **)(Windows::Internal::String *, Microsoft::WRL::Wrappers::HString *))this[-1]._strTileId._hstring
        + 6))(
         &this[-1]._strTileId,
         &hstrArguments);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6Eu,
      "onecoreuap\\shell\\lib\\activationevents\\launchactivated.cpp",
      v7);
    goto LABEL_18;
  }
  hstrTileId.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  hstring = this[-1]._strTileId._hstring;
  hstrTileId.hstr_ = 0LL;
  v9 = (*((__int64 (__fastcall **)(Windows::Internal::String *, Microsoft::WRL::Wrappers::HString *))hstring + 7))(
         &this[-1]._strTileId,
         &hstrTileId);
  v5 = v9;
  if ( v9 >= 0 )
  {
    tileInfo.ptr_ = 0LL;
    v10 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo> *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo> *))this[-1]._spTileActivatedInfo.ptr_[6].__vftable)(
            &this[-1]._spTileActivatedInfo,
            &tileInfo);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x74u,
        "onecoreuap\\shell\\lib\\activationevents\\launchactivated.cpp",
        v10);
LABEL_15:
      ptr = tileInfo.ptr_;
      if ( tileInfo.ptr_ )
      {
        tileInfo.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      goto LABEL_17;
    }
    v11 = valueFactory.ptr_;
    hstrArgumentsValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hstrArgumentsValue);
    v12 = v11->CreateString(v11, hstrArguments.hstr_, &hstrArgumentsValue.ptr_);
    v5 = v12;
    if ( v12 < 0 )
    {
      v23 = 120;
    }
    else
    {
      v13 = propertySetMap.ptr_;
      v14 = hstrArgumentsValue.ptr_;
      replaced[0] = 0;
      v34.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, L"Arguments", 0xAu, 9u);
      v12 = v13->Insert(v13, v34.hstr_, v14, replaced);
      v5 = v12;
      if ( v12 >= 0 )
      {
        v15 = valueFactory.ptr_;
        hstrTileIdValue.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hstrTileIdValue);
        v16 = v15->CreateString(v15, hstrTileId.hstr_, &hstrTileIdValue.ptr_);
        v5 = v16;
        if ( v16 < 0 )
        {
          v24 = 125;
        }
        else
        {
          v17 = propertySetMap.ptr_;
          v18 = hstrTileIdValue.ptr_;
          v34.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, L"TileId", 7u, 6u);
          v16 = v17->Insert(v17, v34.hstr_, v18, replaced);
          v5 = v16;
          if ( v16 < 0 )
          {
            v24 = 126;
          }
          else
          {
            v19 = tileInfo.ptr_;
            if ( !tileInfo.ptr_
              || (v25 = propertySetMap.ptr_,
                  v34.hstr_ = 0LL,
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, L"TileActivatedInfo", 0x12u, 0x11u),
                  v16 = v25->Insert(v25, v34.hstr_, v19, replaced),
                  v5 = v16,
                  v16 >= 0) )
            {
              v5 = 0;
LABEL_13:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hstrTileIdValue);
LABEL_14:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hstrArgumentsValue);
              goto LABEL_15;
            }
            v24 = 130;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          "onecoreuap\\shell\\lib\\activationevents\\launchactivated.cpp",
          v16);
        goto LABEL_13;
      }
      v23 = 122;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      "onecoreuap\\shell\\lib\\activationevents\\launchactivated.cpp",
      v12);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x71u, "onecoreuap\\shell\\lib\\activationevents\\launchactivated.cpp", v9);
LABEL_17:
  WindowsDeleteString(hstrTileId.hstr_);
  hstrTileId.hstr_ = 0LL;
LABEL_18:
  WindowsDeleteString(hstrArguments.hstr_);
  hstrArguments.hstr_ = 0LL;
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&valueFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySetMap);
  return v5;
}
