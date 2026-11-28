/*
 * XREFs of ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x1802D6EB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___::Run @ 0x1802D7210 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180048044 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1802D823C (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
        FullscreenCXHExperienceManagerBase *this,
        HWND a2)
{
  HRESULT v4; // ebx
  const WCHAR *v5; // r14
  int nHeight; // esi
  int nWidth; // edi
  int Y; // ebx
  int SystemMetrics; // eax
  HWND Window; // rax
  WNDCLASSEXW v11; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  LPCWSTR lpWindowName; // [rsp+F8h] [rbp+67h] BYREF
  void *ppv; // [rsp+108h] [rbp+77h] BYREF

  v11.cbSize = 80;
  memset_0(&v11.style, 0, 0x4CuLL);
  v11.style = 512;
  v11.lpfnWndProc = (WNDPROC)FullscreenCXHExperienceManagerBase::s_AltTabProxyWndProc;
  v11.hInstance = (HINSTANCE)&_ImageBase;
  v11.lpszClassName = (LPCWSTR)L"Shell_OOBEProxy";
  v11.cbWndExtra = 8;
  RegisterClassExW(&v11);
  lpWindowName = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpWindowName,
    0LL);
  lpWindowName = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4100u,
         L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &lpWindowName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x114,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v4);
  v5 = lpWindowName;
  nHeight = GetSystemMetrics(79);
  nWidth = GetSystemMetrics(78);
  Y = GetSystemMetrics(77);
  SystemMetrics = GetSystemMetrics(76);
  Window = CreateWindowExW(
             0x240000u,
             v11.lpszClassName,
             v5,
             0x80000000,
             SystemMetrics,
             Y,
             nWidth,
             nHeight,
             0LL,
             0LL,
             (HINSTANCE)&_ImageBase,
             a2);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (char *)this + 240,
    Window);
  if ( lpWindowName )
    CoTaskMemFree((LPVOID)lpWindowName);
}
