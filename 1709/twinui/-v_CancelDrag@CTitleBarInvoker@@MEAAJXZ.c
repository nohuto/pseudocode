/*
 * XREFs of ?v_CancelDrag@CTitleBarInvoker@@MEAAJXZ @ 0x1802365B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTitleBarInvoker::v_CancelDrag(CTitleBarInvoker *this)
{
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> *p_mouseInvoker; // rdi
  IEdgeUiMouseInvocation *ptr; // rbx
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> invoker; // [rsp+30h] [rbp+8h] BYREF

  p_mouseInvoker = &this->_mouseInvoker;
  invoker.ptr_ = this->_mouseInvoker.ptr_;
  ptr = invoker.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&invoker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_mouseInvoker);
  if ( ptr )
  {
    v3 = ptr->CancelDrag(ptr);
    LODWORD(ptr) = v3;
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x1A3u, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invoker);
  return (unsigned int)ptr;
}
