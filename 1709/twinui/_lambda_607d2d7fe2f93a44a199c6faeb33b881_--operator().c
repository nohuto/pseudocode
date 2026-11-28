/*
 * XREFs of _lambda_607d2d7fe2f93a44a199c6faeb33b881_::operator() @ 0x1804A0AF4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_607d2d7fe2f93a44a199c6faeb33b881___::Run @ 0x1804A0D40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_607d2d7fe2f93a44a199c6faeb33b881___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1800E1888 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x1804A0BE8 (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall lambda_607d2d7fe2f93a44a199c6faeb33b881_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  BOOL result; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int dwIndex; // [rsp+50h] [rbp+8h] BYREF
  HostAppBackground hostAppBackground; // [rsp+58h] [rbp+10h] BYREF

  hostAppBackground.m_hwnd.m_ptr = 0LL;
  v2 = HostAppBackground::CreateBackgroundWindow(&hostAppBackground);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x76u,
      "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      v2);
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_QWORD *)a1 + 24LL), &dwIndex);
  hostAppBackground.m_hwnd.m_ptr = (HWND__ *)((unsigned __int64)hostAppBackground.m_hwnd.m_ptr & -(__int64)(*(_BYTE *)(*(_QWORD *)a1 + 33LL) != 0));
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    &hostAppBackground.m_hwnd,
    0LL);
  result = UnregisterClassW(L"UserOOBEWindowClass", (HINSTANCE)&LInf);
  if ( hostAppBackground.m_hwnd.m_ptr )
    return DestroyWindow(hostAppBackground.m_hwnd.m_ptr);
  return result;
}
