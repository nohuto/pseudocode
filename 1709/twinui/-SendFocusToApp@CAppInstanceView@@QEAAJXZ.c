/*
 * XREFs of ?SendFocusToApp@CAppInstanceView@@QEAAJXZ @ 0x180350210
 * Callers:
 *     ?s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180353C10 (-s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180354DA4 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::SendFocusToApp(CAppInstanceView *this)
{
  Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> *p_spBridge; // rcx
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> frame; // [rsp+40h] [rbp+8h] BYREF

  p_spBridge = &this->_spBridge;
  if ( p_spBridge->ptr_ )
  {
    frame.ptr_ = 0LL;
    v2 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
           (Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *)p_spBridge,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> >)&frame);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1821;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v4, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
      return v3;
    }
    v2 = frame.ptr_->TakeFocus(frame.ptr_);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1822;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  }
  return 0LL;
}
