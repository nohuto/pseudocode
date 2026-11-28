/*
 * XREFs of ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x18001C7F4
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800109B0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ??$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x18024B10C (--$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ??$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x18024DB78 (--$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x18024DC40 (--$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 *     ??$_GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_J@Z1@Z @ 0x1802D3CBC (--$_GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IProperty.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING__ *name,
        Windows::Foundation::IPropertyValue **propVal)
{
  HRESULT v5; // eax
  int v6; // ebx
  HRESULT v7; // eax
  IInspectable *ptr; // rcx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v9; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IInspectable> propValInsp; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propSetMap; // [rsp+68h] [rbp+38h] BYREF

  propSetMap.ptr_ = 0LL;
  if ( this->m_propSetInsp.ptr_ )
  {
    v5 = this->m_propSetInsp.ptr_->QueryInterface(
           this->m_propSetInsp.ptr_,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           (void **)&propSetMap);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1Bu,
        "internal\\onecoreShell\\inc\\propertysethelpers.h",
        v5);
    else
      v6 = 0;
    if ( v6 >= 0 )
    {
      propValInsp.ptr_ = 0LL;
      v6 = propSetMap.ptr_->Lookup(propSetMap.ptr_, name, (IInspectable **)&propValInsp);
      if ( v6 >= 0 )
      {
        v7 = propValInsp.ptr_->QueryInterface(
               propValInsp.ptr_,
               &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
               (void **)propVal);
        v6 = v7;
        if ( v7 < 0 )
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x25u,
            "internal\\onecoreShell\\inc\\propertysethelpers.h",
            v7);
        else
          v6 = 0;
      }
      ptr = propValInsp.ptr_;
      if ( propValInsp.ptr_ )
      {
        propValInsp.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  else
  {
    v6 = -2147467261;
  }
  v9 = propSetMap.ptr_;
  if ( propSetMap.ptr_ )
  {
    propSetMap.ptr_ = 0LL;
    v9->Release(v9);
  }
  return (unsigned int)v6;
}
