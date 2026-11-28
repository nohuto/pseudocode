/*
 * XREFs of ?GetBoundingRectangleFromPoint@UISearchContext@@UEBA?AUtagRECT@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CD20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetElementFromPoint@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBUtagPOINT@@W4UISearchResultKind@@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023D35C (-_GetElementFromPoint@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AE.c)
 */

// Hidden C++ exception states: #wind=1
tagRECT *__fastcall UISearchContext::GetBoundingRectangleFromPoint(
        UISearchContext *this,
        tagRECT *result,
        const tagPOINT *point,
        UISearchResultKind resultKind)
{
  Microsoft::WRL::ComPtr<IUIAutomationElement> *ElementFromPoint; // rax
  HRESULT v6; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> resulta; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)&result->left = 0LL;
  *(_QWORD *)&result->right = 0LL;
  ElementFromPoint = UISearchContext::_GetElementFromPoint(
                       this,
                       &resulta,
                       point,
                       resultKind,
                       &this->m_minimalCacheRequest);
  v6 = ElementFromPoint->ptr_->get_CachedBoundingRectangle(ElementFromPoint->ptr_, result);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x2Du, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&resulta);
  return result;
}
