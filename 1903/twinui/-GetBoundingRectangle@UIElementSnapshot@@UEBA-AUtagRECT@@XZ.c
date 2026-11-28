/*
 * XREFs of ?GetBoundingRectangle@UIElementSnapshot@@UEBA?AUtagRECT@@XZ @ 0x180246D00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

tagRECT *__fastcall UIElementSnapshot::GetBoundingRectangle(UIElementSnapshot *this, tagRECT *result)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ((__int64 (__fastcall *)(IUIAutomationElement *))this->m_automationElement.ptr_->get_CachedBoundingRectangle)(this->m_automationElement.ptr_);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x64u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v3);
    __debugbreak();
  }
  return result;
}
