/*
 * XREFs of ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x1803E64C0
 * Callers:
 *     _lambda_607d2d7fe2f93a44a199c6faeb33b881_::operator() @ 0x1803E63CC (_lambda_607d2d7fe2f93a44a199c6faeb33b881_--operator().c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180282E98 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

__int64 __fastcall HostAppBackground::CreateBackgroundWindow(HWND *this)
{
  const char *v2; // r9
  __int64 v3; // rdx
  int SystemMetrics; // ebx
  int v6; // eax
  HWND WindowInBand; // rax
  HWND v8; // rbx
  WNDCLASSEXW v9; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v9.cbSize = 80;
  memset_0(&v9.style, 0, 0x4CuLL);
  v9.lpfnWndProc = (WNDPROC)HostAppBackground::s_WndProc;
  v9.hInstance = (HINSTANCE)&_ImageBase;
  v9.hbrBackground = (HBRUSH)GetStockObject(4);
  v9.lpszClassName = L"UserOOBEWindowClass";
  if ( !RegisterClassExW(&v9) && GetLastError() != 1410 )
  {
    v3 = 35LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v2);
  }
  SystemMetrics = GetSystemMetrics(79);
  v6 = GetSystemMetrics(78);
  WindowInBand = (HWND)CreateWindowInBand(
                         0x10000LL,
                         L"UserOOBEWindowClass",
                         0LL,
                         2281701376LL,
                         0,
                         0,
                         v6,
                         SystemMetrics,
                         0LL,
                         0LL,
                         &_ImageBase,
                         0LL,
                         6);
  v8 = WindowInBand;
  if ( !WindowInBand )
  {
    v3 = 41LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v2);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    this,
    WindowInBand);
  ShowWindow(v8, 8);
  return 0LL;
}
