/*
 * XREFs of ?GetProcessId@UIElementSnapshot@@UEBAKXZ @ 0x180246E70
 * Callers:
 *     ??0UIElementSnapshot@@QEAA@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x180246790 (--0UIElementSnapshot@@QEAA@AEBV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV-$shared_ptr@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UIElementSnapshot::GetProcessId(UIElementSnapshot *this)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int processId; // [rsp+30h] [rbp+8h] BYREF

  v1 = this->m_automationElement.ptr_->get_CachedProcessId(this->m_automationElement.ptr_, &processId);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x56u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v1);
    __debugbreak();
  }
  return (unsigned int)processId;
}
