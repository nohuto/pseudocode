/*
 * XREFs of ?_GetProperty@UIElementSnapshot@@AEBA?AV?$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1?VariantClear@@YAJ0@ZP6AX0@Z$1?VariantInit@@YAX0@Z@wil@@H@Z @ 0x180247214
 * Callers:
 *     ??$_TryGetPattern@UIUIAutomationTextPattern@@@UIElementSnapshot@@AEBA?AV?$ComPtr@UIUIAutomationTextPattern@@@WRL@Microsoft@@HH@Z @ 0x1802464A0 (--$_TryGetPattern@UIUIAutomationTextPattern@@@UIElementSnapshot@@AEBA-AV-$ComPtr@UIUIAutomationT.c)
 *     ??$_TryGetPattern@UIUIAutomationValuePattern@@@UIElementSnapshot@@AEBA?AV?$ComPtr@UIUIAutomationValuePattern@@@WRL@Microsoft@@HH@Z @ 0x180246598 (--$_TryGetPattern@UIUIAutomationValuePattern@@@UIElementSnapshot@@AEBA-AV-$ComPtr@UIUIAutomation.c)
 *     ?GetResourceMetadata@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180246EC0 (-GetResourceMetadata@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_poli.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
wil::unique_struct<tagVARIANT,long (__cdecl*)(tagVARIANT *),&VariantClear,void (__cdecl*)(tagVARIANT *),&VariantInit> *__fastcall UIElementSnapshot::_GetProperty(
        UIElementSnapshot *this,
        wil::unique_struct<tagVARIANT,long (__cdecl*)(tagVARIANT *),&VariantClear,void (__cdecl*)(tagVARIANT *),&VariantInit> *result,
        int propertyId)
{
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  VariantInit(result);
  v6 = this->m_automationElement.ptr_->GetCachedPropertyValue(this->m_automationElement.ptr_, propertyId, result);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xC6u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v6);
    __debugbreak();
  }
  return result;
}
