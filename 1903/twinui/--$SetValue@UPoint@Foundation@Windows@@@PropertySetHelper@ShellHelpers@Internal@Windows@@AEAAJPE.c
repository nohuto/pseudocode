/*
 * XREFs of ??$SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUPoint@63@PEAPEAUIInspectable@@@Z1@Z @ 0x180276658
 * Callers:
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x18027C1E4 (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyValue@Foundation@4@@Z @ 0x1800A52B0 (-SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyVa.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A5384 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@4@@Z @ 0x1800A5434 (-GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIPropertyV.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BLI@AA @ 0x1800D0FFC (--_9IPropertyValueStatics@Foundation@Windows@@$BLI@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<Windows::Foundation::Point>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING__ *name,
        IInspectable *value,
        Windows::Foundation::Point a4)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v6; // rcx
  HRESULT PropertyValueFactory; // eax
  int v8; // ebx
  HRESULT v9; // eax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> propValFactory; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> propVal; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::WRL::ComPtr<IInspectable> propValInsp; // [rsp+70h] [rbp+20h] BYREF

  propValInsp.ptr_ = value;
  v14 = -2LL;
  propValFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propValFactory);
  PropertyValueFactory = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropertyValueFactory(
                           v6,
                           &propValFactory.ptr_);
  v8 = PropertyValueFactory;
  if ( PropertyValueFactory >= 0 )
  {
    propValInsp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propValInsp);
    v9 =  Windows::Foundation::IPropertyValueStatics::`vcall'{184,{flat}}((__int64)propValFactory.ptr_);
    v8 = v9;
    if ( v9 >= 0 )
    {
      propVal.ptr_ = 0LL;
      v10 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(
              &propValInsp,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> >)&propVal);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(this, name, propVal.ptr_);
        if ( v8 >= 0 )
          v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x54u, "internal\\onecoreshell\\inc\\propertysethelpers.h", v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propVal);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x52u, "internal\\onecoreshell\\inc\\propertysethelpers.h", v9);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propValInsp);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x50u,
      "internal\\onecoreshell\\inc\\propertysethelpers.h",
      PropertyValueFactory);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propValFactory);
  return (unsigned int)v8;
}
