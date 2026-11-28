/*
 * XREFs of ?v_CancelDrag@CTitleBarInvoker@@MEAAJXZ @ 0x1801F9480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTitleBarInvoker::v_CancelDrag(CTitleBarInvoker *this)
{
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> *p_mouseInvoker; // rbx
  IEdgeUiMouseInvocation *ptr; // rdi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> invoker; // [rsp+30h] [rbp+8h] BYREF

  p_mouseInvoker = &this->_mouseInvoker;
  invoker.ptr_ = this->_mouseInvoker.ptr_;
  ptr = invoker.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&invoker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_mouseInvoker);
  if ( ptr )
  {
    v3 = ptr->CancelDrag(ptr);
    v4 = v3;
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x1A3u, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v3);
  }
  else
  {
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&invoker);
  return v4;
}
