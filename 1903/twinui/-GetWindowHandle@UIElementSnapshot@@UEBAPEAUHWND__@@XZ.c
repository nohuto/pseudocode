/*
 * XREFs of ?GetWindowHandle@UIElementSnapshot@@UEBAPEAUHWND__@@XZ @ 0x1802471B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

HWND__ *__fastcall UIElementSnapshot::GetWindowHandle(UIElementSnapshot *this)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  void *handle; // [rsp+30h] [rbp+8h] BYREF

  v1 = this->m_automationElement.ptr_->get_CachedNativeWindowHandle(this->m_automationElement.ptr_, &handle);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x5Du, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v1);
    __debugbreak();
  }
  return (HWND__ *)handle;
}
