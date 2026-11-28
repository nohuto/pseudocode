/*
 * XREFs of ?UpdateBoundingRect@CDragVisualAcc@@UEAAXXZ @ 0x18045FAD0
 * Callers:
 *     ?ShowFocus@CDragVisualAcc@@UEAAXXZ @ 0x18045F9D0 (-ShowFocus@CDragVisualAcc@@UEAAXXZ.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z @ 0x18045EB4C (-GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z.c)
 */

void __fastcall CDragVisualAcc::UpdateBoundingRect(CDragVisualAcc *this)
{
  tagRECT *v2; // r8
  $994085D120EB6AE85EC00A1551F6C780 v3; // xmm0
  IRecordInfo *v4; // xmm1_8
  tagVARIANT var; // [rsp+20h] [rbp-29h] BYREF
  VARIANT newValue; // [rsp+40h] [rbp-9h] BYREF
  VARIANT oldValue; // [rsp+60h] [rbp+17h] BYREF
  Geometry::CRect rcNew; // [rsp+80h] [rbp+37h] BYREF

  (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisualAcc>_vtbl *, Geometry::CRect *))this->QueryInterface
   + 15))(
    this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisualAcc>::IDragVisualAcc::IAppLayoutItemAcc::IUnknown::__vftable,
    &rcNew);
  if ( !Geometry::operator==(&rcNew, (const Geometry::CRect *)&this->gap28) )
  {
    *v2 = rcNew.tagRECT;
    if ( AccessibilityHelpers::GetBoundingRectangle(v2, &var) >= 0 )
    {
      newValue.0 = var.0;
      v3 = *($994085D120EB6AE85EC00A1551F6C780 *)&this->_initialMode;
      newValue.pRecInfo = var.pRecInfo;
      v4 = *(IRecordInfo **)&this->_rcBounding.left;
      oldValue.0 = v3;
      oldValue.pRecInfo = v4;
      UiaRaiseAutomationPropertyChangedEvent((CDragVisualAcc *)((char *)this - 32), 30001, &oldValue, &newValue);
      VariantClear(&var);
    }
  }
}
