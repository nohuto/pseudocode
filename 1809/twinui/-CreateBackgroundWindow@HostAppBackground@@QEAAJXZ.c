/*
 * XREFs of ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x180431210
 * Callers:
 *     _lambda_f7afce22b4b4163279d03025d2fed764_::operator() @ 0x18043103C (_lambda_f7afce22b4b4163279d03025d2fed764_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180226848 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

__int64 __fastcall HostAppBackground::CreateBackgroundWindow(HWND *this)
{
  const char *v2; // r9
  __int64 v3; // rdx
  int SystemMetrics; // esi
  int v6; // edi
  int v7; // ebx
  int v8; // eax
  HWND WindowInBand; // rax
  HWND v10; // rbx
  WNDCLASSEXW v11; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v11.cbSize = 80;
  memset_0(&v11.style, 0, 0x4CuLL);
  v11.lpfnWndProc = (WNDPROC)HostAppBackground::s_WndProc;
  v11.hInstance = (HINSTANCE)&_ImageBase;
  v11.hbrBackground = (HBRUSH)GetStockObject(4);
  v11.lpszClassName = L"UserOOBEWindowClass";
  if ( !RegisterClassExW(&v11) && GetLastError() != 1410 )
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
  v7 = GetSystemMetrics(77);
  v8 = GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(
                         0x10000LL,
                         L"UserOOBEWindowClass",
                         0LL,
                         2281701376LL,
                         v8,
                         v7,
                         v6,
                         SystemMetrics,
                         0LL,
                         0LL,
                         &_ImageBase,
                         0LL,
                         6);
  v10 = WindowInBand;
  if ( !WindowInBand )
  {
    v3 = 42LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v2);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    this,
    WindowInBand);
  ShowWindow(v10, 8);
  return 0LL;
}
