/*
 * XREFs of ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x180281AB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___::Run @ 0x180281DE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___--Run.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180282E98 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1803B17E4 (-GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
        FullscreenCXHExperienceManagerBase *this,
        HWND a2)
{
  int NormalDisplayNameFromAppId; // eax
  HWND Window; // rax
  WNDCLASSEXW v6; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  LPCWSTR lpWindowName; // [rsp+D8h] [rbp+67h] BYREF

  v6.cbSize = 80;
  memset_0(&v6.style, 0, 0x4CuLL);
  v6.style = 512;
  v6.lpfnWndProc = (WNDPROC)FullscreenCXHExperienceManagerBase::s_AltTabProxyWndProc;
  v6.hInstance = (HINSTANCE)&_ImageBase;
  v6.lpszClassName = (LPCWSTR)L"Shell_OOBEProxy";
  v6.cbWndExtra = 8;
  RegisterClassExW(&v6);
  lpWindowName = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpWindowName,
    0LL);
  NormalDisplayNameFromAppId = GetNormalDisplayNameFromAppId(
                                 (PCWSTR)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                                 (unsigned __int16 **)&lpWindowName);
  if ( NormalDisplayNameFromAppId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      269LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)NormalDisplayNameFromAppId);
  Window = CreateWindowExW(
             0x240000u,
             v6.lpszClassName,
             lpWindowName,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0LL,
             0LL,
             (HINSTANCE)&_ImageBase,
             a2);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    (char *)this + 240,
    Window);
  if ( lpWindowName )
    CoTaskMemFree((LPVOID)lpWindowName);
}
