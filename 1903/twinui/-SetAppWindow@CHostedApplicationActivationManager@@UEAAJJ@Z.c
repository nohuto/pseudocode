/*
 * XREFs of ?SetAppWindow@CHostedApplicationActivationManager@@UEAAJJ@Z @ 0x180130940
 * Callers:
 *     ?SetHostedAppWindow@CHostedApplicationActivationManager@@UEAAJPEAUHWND__@@@Z @ 0x180130AA0 (-SetHostedAppWindow@CHostedApplicationActivationManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180119D10 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::SetAppWindow(
        CHostedApplicationActivationManager *this,
        int lhwnd)
{
  HWND v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> spBridge; // [rsp+40h] [rbp+8h] BYREF

  v3 = (HWND)lhwnd;
  spBridge.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
              (Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *)&this->m_activationContextId,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> >)&spBridge) < 0 )
  {
    SetWindowLongPtrW(v3, -8, this->refCount_.rawValue);
    if ( GetWindowLongPtrW(v3, -8) != this->refCount_.refCount )
    {
      v5 = -2147467259;
      v6 = -2147467259;
      v7 = 182;
      goto LABEL_6;
    }
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
  v4 = spBridge.ptr_->SetHostedWindow(spBridge.ptr_, v3);
  v5 = v4;
  if ( v4 >= 0 )
    goto LABEL_7;
  v6 = v4;
  v7 = 177;
LABEL_6:
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\applicationhost\\applicationhost.cpp", v6);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBridge);
  return v5;
}
