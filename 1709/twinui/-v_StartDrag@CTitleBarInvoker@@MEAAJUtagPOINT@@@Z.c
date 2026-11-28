/*
 * XREFs of ?v_StartDrag@CTitleBarInvoker@@MEAAJUtagPOINT@@@Z @ 0x180236E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTitleBarInvoker::v_StartDrag(CTitleBarInvoker *this, tagPOINT pt)
{
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> *p_mouseInvoker; // rsi
  int Service; // eax
  unsigned int v6; // edi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_mouseInvoker = &this->_mouseInvoker;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_mouseInvoker);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
              &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
              (void **)&p_mouseInvoker->ptr_);
  v6 = Service;
  if ( Service >= 0 )
  {
    v8 = p_mouseInvoker->ptr_->StartDrag(p_mouseInvoker->ptr_, pt);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x184u, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v8);
    return v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x183u,
      "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      Service);
    return v6;
  }
}
