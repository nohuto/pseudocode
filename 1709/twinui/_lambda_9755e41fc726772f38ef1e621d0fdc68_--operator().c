/*
 * XREFs of _lambda_9755e41fc726772f38ef1e621d0fdc68_::operator() @ 0x1801DFFC4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1754ec6fefc3e7c6ee60370894e48319___::Run @ 0x1801E0BB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1754ec6fefc3e7c6ee60370894e48319___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DEF58 (--$As@UIDevicesFlow@@@-$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall lambda_9755e41fc726772f38ef1e621d0fdc68_::operator()(
        IDevicesFlow *hwndApp,
        HWND__ *pMonitor,
        HWND__ *punkSite,
        IImmersiveMonitor *a4)
{
  int Instance; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  HRESULT v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDevicesFlow> spDevicesFlow; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IActionSpaceFlow> spasf; // [rsp+48h] [rbp+10h] BYREF

  spDevicesFlow.ptr_ = hwndApp;
  spasf.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spasf);
  Instance = CoCreateInstance(
               &CLSID_DevicesFlow,
               0LL,
               5u,
               &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
               (LPVOID *)&spasf.ptr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    spDevicesFlow.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(
           &spasf,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDevicesFlow> >)&spDevicesFlow);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v9 = spasf.ptr_->StartFlow(spasf.ptr_, a4, punkSite);
      v7 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0xBDu, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v9);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xBDu,
        "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDevicesFlow);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xBDu,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spasf);
  return v7;
}
