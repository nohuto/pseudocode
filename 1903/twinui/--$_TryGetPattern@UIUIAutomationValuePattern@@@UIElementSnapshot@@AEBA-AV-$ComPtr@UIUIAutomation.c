/*
 * XREFs of ??$_TryGetPattern@UIUIAutomationValuePattern@@@UIElementSnapshot@@AEBA?AV?$ComPtr@UIUIAutomationValuePattern@@@WRL@Microsoft@@HH@Z @ 0x180246598
 * Callers:
 *     ?GetValue@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1802470F0 (-GetValue@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetProperty@UIElementSnapshot@@AEBA?AV?$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1?VariantClear@@YAJ0@ZP6AX0@Z$1?VariantInit@@YAX0@Z@wil@@H@Z @ 0x180247214 (-_GetProperty@UIElementSnapshot@@AEBA-AV-$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1-VariantClear.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall UIElementSnapshot::_TryGetPattern<IUIAutomationValuePattern>(
        UIElementSnapshot *this,
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *result,
        int patternAvailablePropertyId,
        int patternPropertyId)
{
  IUIAutomationElement *ptr; // rdi
  HRESULT (__fastcall *GetCachedPattern)(IUIAutomationElement *, int, IUnknown **); // rbx
  HRESULT v8; // eax
  wil::unique_struct<tagVARIANT,long (__cdecl*)(tagVARIANT *),&VariantClear,void (__cdecl*)(tagVARIANT *),&VariantInit> patternAvailable; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  UIElementSnapshot::_GetProperty(this, &patternAvailable, 30043);
  result->ptr_ = 0LL;
  if ( patternAvailable.iVal )
  {
    ptr = this->m_automationElement.ptr_;
    GetCachedPattern = ptr->GetCachedPattern;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(result);
    v8 = GetCachedPattern(ptr, 10002, &result->ptr_);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xE3u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v8);
  }
  VariantClear(&patternAvailable);
  return result;
}
