/*
 * XREFs of ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x18044B6B0
 * Callers:
 *     _lambda_4b40e11e523127b04fe0b4acce958fae_::operator() @ 0x18044B4DC (_lambda_4b40e11e523127b04fe0b4acce958fae_--operator().c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x18023AFC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

__int64 __fastcall HostAppBackground::CreateBackgroundWindow(HostAppBackground *this)
{
  const char *v2; // r9
  unsigned int v3; // edx
  HWND__ *WindowInBand; // rax
  HWND v6; // rbx
  tagWNDCLASSEXW wcex; // [rsp+70h] [rbp-68h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.lpfnWndProc = HostAppBackground::s_WndProc;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.hbrBackground = (HBRUSH__ *)GetStockObject(4);
  wcex.lpszClassName = L"UserOOBEWindowClass";
  if ( !RegisterClassExW(&wcex) && GetLastError() != 1410 )
  {
    v3 = 35;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v3,
             "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v2);
  }
  GetSystemMetrics(79);
  GetSystemMetrics(78);
  GetSystemMetrics(77);
  GetSystemMetrics(76);
  WindowInBand = (HWND__ *)CreateWindowInBand(0x10000LL, L"UserOOBEWindowClass", 0LL, 2281701376LL);
  v6 = WindowInBand;
  if ( !WindowInBand )
  {
    v3 = 42;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v3,
             "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v2);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    &this->m_hwnd,
    WindowInBand);
  ShowWindow(v6, 8);
  return 0LL;
}
