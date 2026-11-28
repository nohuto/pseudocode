/*
 * XREFs of _lambda_607d2d7fe2f93a44a199c6faeb33b881_::operator() @ 0x1803E63CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_607d2d7fe2f93a44a199c6faeb33b881___::Run @ 0x1803E6620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_607d2d7fe2f93a44a199c6faeb33b881___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180282E98 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x1803E64C0 (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
BOOL __fastcall lambda_607d2d7fe2f93a44a199c6faeb33b881_::operator()(__int64 a1)
{
  int BackgroundWindow; // eax
  BOOL result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD dwindex; // [rsp+50h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+58h] [rbp+10h] BYREF

  hWnd = 0LL;
  BackgroundWindow = HostAppBackground::CreateBackgroundWindow((HostAppBackground *)&hWnd);
  if ( BackgroundWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      118LL,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)BackgroundWindow);
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_QWORD *)a1 + 24LL), &dwindex);
  hWnd = (HWND)((unsigned __int64)hWnd & -(__int64)(*(_BYTE *)(*(_QWORD *)a1 + 33LL) != 0));
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    &hWnd,
    0LL);
  result = UnregisterClassW(L"UserOOBEWindowClass", (HINSTANCE)&_ImageBase);
  if ( hWnd )
    return DestroyWindow(hWnd);
  return result;
}
