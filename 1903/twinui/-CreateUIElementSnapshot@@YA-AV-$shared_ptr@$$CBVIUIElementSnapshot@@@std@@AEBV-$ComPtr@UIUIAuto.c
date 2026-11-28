/*
 * XREFs of ?CreateUIElementSnapshot@@YA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV12@@Z @ 0x180246C20
 * Callers:
 *     ?GetChildren@UISearchContext@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@3@@Z @ 0x18023CDB0 (-GetChildren@UISearchContext@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$al.c)
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CFD0 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VUIElementSnapshot@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@YA?AV?$shared_ptr@VUIElementSnapshot@@@0@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x180246690 (--$make_shared@VUIElementSnapshot@@AEBV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV-$sha.c)
 */

std::shared_ptr<IUIElementSnapshot const > *__fastcall CreateUIElementSnapshot(
        std::shared_ptr<IUIElementSnapshot const > *result,
        const Microsoft::WRL::ComPtr<IUIAutomationElement> *automationElement,
        const std::shared_ptr<IUIElementSnapshot const > *parentSnapshot)
{
  std::shared_ptr<UIElementSnapshot> *v4; // rax
  const IUIElementSnapshot *Ptr; // rdx
  std::_Ref_count_base *Rep; // rdx
  std::_Ref_count_base *v7; // rcx
  std::shared_ptr<UIElementSnapshot> resulta; // [rsp+20h] [rbp-18h] BYREF

  v4 = std::make_shared<UIElementSnapshot,Microsoft::WRL::ComPtr<IUIAutomationElement> const &,std::shared_ptr<IUIElementSnapshot const> const &>(
         &resulta,
         automationElement,
         parentSnapshot);
  Ptr = v4->_Ptr;
  v4->_Ptr = 0LL;
  result->_Ptr = Ptr;
  Rep = v4->_Rep;
  v4->_Rep = 0LL;
  v7 = resulta._Rep;
  result->_Rep = Rep;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return result;
}
