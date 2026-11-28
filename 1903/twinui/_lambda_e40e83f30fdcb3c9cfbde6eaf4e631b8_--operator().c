/*
 * XREFs of _lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_::operator() @ 0x1800BBF78
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___::Run @ 0x1800BC130 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA894 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180195CA0 (--$As@UIDevicesFlow@@@-$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_::operator()(__int64 a1)
{
  GUID *v2; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> *ppv; // rax
  int Instance; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDevicesFlow> devicesFlow; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IActionSpaceFlow> actionSpaceFlow; // [rsp+58h] [rbp+10h] BYREF

  v2 = &CLSID_ShareFlow;
  if ( *(_DWORD *)a1 != 1 )
    v2 = &CLSID_DevicesFlow;
  actionSpaceFlow.ptr_ = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&actionSpaceFlow);
  Instance = CoCreateInstance(v2, 0LL, 5u, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20, (LPVOID *)&ppv->ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 915;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Instance);
    goto LABEL_16;
  }
  if ( *(_DWORD *)a1 != 8 )
    goto LABEL_12;
  devicesFlow.ptr_ = 0LL;
  v7 = Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(
         &actionSpaceFlow,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDevicesFlow> >)&devicesFlow);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = devicesFlow.ptr_->SetDevicesFlowFlags(devicesFlow.ptr_, DFF_PROJECT);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 922;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&devicesFlow);
LABEL_12:
    Instance = actionSpaceFlow.ptr_->StartFlow(
                 actionSpaceFlow.ptr_,
                 *(IImmersiveMonitor **)(a1 + 16),
                 *(HWND__ **)(a1 + 8));
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_16;
    }
    v6 = 925;
    goto LABEL_14;
  }
  v8 = 921;
LABEL_10:
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&devicesFlow);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&actionSpaceFlow);
  return v5;
}
