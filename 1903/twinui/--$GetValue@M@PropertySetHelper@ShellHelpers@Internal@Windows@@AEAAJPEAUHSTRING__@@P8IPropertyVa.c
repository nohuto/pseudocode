/*
 * XREFs of ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAM@Z1@Z @ 0x18004C8E0
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18007CD20 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_9IStringFeedbackItem@Feedback@Internal@Windows@@$BHI@AA @ 0x1800CDB30 (--_9IStringFeedbackItem@Feedback@Internal@Windows@@$BHI@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING__ *name,
        HRESULT (__fastcall *value)(Windows::Foundation::IPropertyValue *this, float *),
        float *a4)
{
  HRESULT v6; // eax
  int v7; // ebx
  Windows::Foundation::IPropertyValue *v8; // rcx
  HRESULT v10; // eax
  ICallingProcessInfo *ptr; // rcx
  IImmersiveWindowManager *v12; // rcx
  HRESULT v13; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v15; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v16; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> propVal; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0.0;
  propVal.ptr_ = 0LL;
  v16.ptr_ = 0LL;
  if ( !this->m_propSet.ptr_ )
  {
    v7 = -2147467261;
    goto LABEL_7;
  }
  v6 = this->m_propSet.ptr_->QueryInterface(
         this->m_propSet.ptr_,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         (void **)&v16);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1Bu, "internal\\onecoreShell\\inc\\propertysethelpers.h", v6);
  else
    v7 = 0;
  if ( v7 < 0 )
    goto LABEL_7;
  v15.ptr_ = 0LL;
  v7 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, HSTRING__ *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))v16.ptr_->__vftable[1].AddRef)(
         v16.ptr_,
         name,
         &v15);
  if ( v7 < 0 )
  {
LABEL_6:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
LABEL_7:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    goto LABEL_8;
  }
  v10 = v15.ptr_->QueryInterface(v15.ptr_, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, (void **)&propVal);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x25u, "internal\\onecoreShell\\inc\\propertysethelpers.h", v10);
    goto LABEL_6;
  }
  ptr = v15.ptr_;
  if ( v15.ptr_ )
  {
    v15.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v12 = v16.ptr_;
  if ( v16.ptr_ )
  {
    v16.ptr_ = 0LL;
    v12->Release(v12);
  }
  v7 = 0;
LABEL_8:
  if ( v7 >= 0 )
  {
    v13 =  Windows::Internal::Feedback::IStringFeedbackItem::`vcall'{120,{flat}}(
            (Windows::Internal::Feedback::IStringFeedbackItem *)propVal.ptr_,
            (HSTRING__ **)a4);
    v7 = v13;
    if ( v13 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr(retaddr, 0x2Fu, "internal\\onecoreshell\\inc\\propertysethelpers.h", v13);
  }
  v8 = propVal.ptr_;
  if ( propVal.ptr_ )
  {
    propVal.ptr_ = 0LL;
    v8->Release(v8);
  }
  return (unsigned int)v7;
}
