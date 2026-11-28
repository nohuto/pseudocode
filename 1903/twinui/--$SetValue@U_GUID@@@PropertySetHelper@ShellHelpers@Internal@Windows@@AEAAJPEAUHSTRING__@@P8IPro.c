/*
 * XREFs of ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJU_GUID@@PEAPEAUIInspectable@@@Z1@Z @ 0x180152064
 * Callers:
 *     ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x1801618D0 (-Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyValue@Foundation@4@@Z @ 0x1800A52B0 (-SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyVa.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A5384 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@4@@Z @ 0x1800A5434 (-GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIPropertyV.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA @ 0x1800CB98C (--_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING__ *name,
        IInspectable *value,
        _GUID *a4)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v7; // rcx
  HRESULT PropertyValueFactory; // eax
  int v9; // ebx
  HRESULT v10; // eax
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> propValFactory; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> propVal; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h]
  __int128 v16; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IInspectable> propValInsp; // [rsp+80h] [rbp+30h] BYREF

  propValInsp.ptr_ = value;
  v15 = -2LL;
  propValFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propValFactory);
  PropertyValueFactory = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropertyValueFactory(
                           v7,
                           &propValFactory.ptr_);
  v9 = PropertyValueFactory;
  if ( PropertyValueFactory >= 0 )
  {
    propValInsp.ptr_ = 0LL;
    v16 = (__int128)*a4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propValInsp);
    v10 =  Windows::Foundation::IPropertyValueStatics::`vcall'{160,{flat}}((__int64)propValFactory.ptr_);
    v9 = v10;
    if ( v10 >= 0 )
    {
      propVal.ptr_ = 0LL;
      v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(
              &propValInsp,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> >)&propVal);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(this, name, propVal.ptr_);
        if ( v9 >= 0 )
          v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x54u, "internal\\onecoreShell\\inc\\PropertySetHelpers.h", v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propVal);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x52u, "internal\\onecoreShell\\inc\\PropertySetHelpers.h", v10);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propValInsp);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x50u,
      "internal\\onecoreShell\\inc\\PropertySetHelpers.h",
      PropertyValueFactory);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propValFactory);
  return (unsigned int)v9;
}
