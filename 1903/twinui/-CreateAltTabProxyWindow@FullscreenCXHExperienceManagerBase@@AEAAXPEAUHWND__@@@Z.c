/*
 * XREFs of ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x180308680
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___::Run @ 0x180308970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x18023AFC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
        FullscreenCXHExperienceManagerBase *this,
        HWND__ *hwnd)
{
  int v4; // ebx
  HWND Window; // rax
  tagWNDCLASSEXW wcex; // [rsp+70h] [rbp-11h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > proxyWindowTitle; // [rsp+E8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> ppv; // [rsp+F8h] [rbp+77h] BYREF

  LODWORD(wcex.lpfnWndProc) = 80;
  memset_0((char *)&wcex.lpfnWndProc + 4, 0, 0x4CuLL);
  HIDWORD(wcex.lpfnWndProc) = 512;
  *(_QWORD *)&wcex.cbClsExtra = FullscreenCXHExperienceManagerBase::s_AltTabProxyWndProc;
  wcex.hIcon = (HICON__ *)&CLSID_OpenControlPanel;
  wcex.hIconSm = (HICON__ *)L"Shell_OOBEProxy";
  HIDWORD(wcex.hInstance) = 8;
  RegisterClassExW((const WNDCLASSEXW *)&wcex.lpfnWndProc);
  proxyWindowTitle.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &proxyWindowTitle,
    0LL);
  proxyWindowTitle.m_ptr = 0LL;
  ppv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4100u,
         L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&ppv.ptr_);
  if ( v4 >= 0 )
    v4 = ppv.ptr_->__vftable[1].QueryInterface(ppv.ptr_, 0LL, (void **)&proxyWindowTitle);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x114u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v4);
  Window = CreateWindowExW(
             0x240000u,
             (LPCWSTR)wcex.hIconSm,
             proxyWindowTitle.m_ptr,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0LL,
             0LL,
             (HINSTANCE)&CLSID_OpenControlPanel,
             hwnd);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    &this->m_altTabProxyHwnd,
    Window);
  if ( proxyWindowTitle.m_ptr )
    CoTaskMemFree(proxyWindowTitle.m_ptr);
}
