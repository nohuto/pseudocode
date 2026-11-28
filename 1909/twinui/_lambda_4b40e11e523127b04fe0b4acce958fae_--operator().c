/*
 * XREFs of _lambda_4b40e11e523127b04fe0b4acce958fae_::operator() @ 0x18044AB6C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b40e11e523127b04fe0b4acce958fae___::Run @ 0x18044AF90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b40e11e523127b04fe0b4acce958fae___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005267C (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180239C50 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x18044AD40 (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
BOOL __fastcall lambda_4b40e11e523127b04fe0b4acce958fae_::operator()(__int64 a1)
{
  int BackgroundWindow; // eax
  HANDLE v3; // rdi
  HANDLE v4; // rcx
  BOOL result; // eax
  void **v6; // [rsp+38h] [rbp-18h] BYREF
  HANDLE pHandles; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD dwindex; // [rsp+70h] [rbp+20h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+28h] BYREF

  hWnd = 0LL;
  BackgroundWindow = HostAppBackground::CreateBackgroundWindow((HostAppBackground *)&hWnd);
  if ( BackgroundWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)BackgroundWindow);
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_QWORD *)a1 + 24LL), &dwindex);
  pHandles = 0LL;
  v6 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v3 = OpenEventW(0x1F0003u, 0, L"DestroyCloudExperienceHostAppBackgroundEvent");
  v4 = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v6);
    v4 = v3;
    pHandles = v3;
  }
  if ( v4 )
  {
    *(_BYTE *)(*(_QWORD *)a1 + 34LL) = 1;
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v6);
    *(_BYTE *)(*(_QWORD *)a1 + 34LL) = 0;
  }
  hWnd = (HWND)((unsigned __int64)hWnd & -(__int64)(*(_BYTE *)(*(_QWORD *)a1 + 33LL) != 0));
  v6 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v6);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    &hWnd,
    0LL);
  result = UnregisterClassW(L"UserOOBEWindowClass", (HINSTANCE)&_ImageBase);
  if ( hWnd )
    return DestroyWindow(hWnd);
  return result;
}
