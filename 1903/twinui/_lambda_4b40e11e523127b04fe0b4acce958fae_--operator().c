/*
 * XREFs of _lambda_4b40e11e523127b04fe0b4acce958fae_::operator() @ 0x18044B4DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b40e11e523127b04fe0b4acce958fae___::Run @ 0x18044B900 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b40e11e523127b04fe0b4acce958fae___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005C3FC (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x18023AFC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x18044B6B0 (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
BOOL __fastcall lambda_4b40e11e523127b04fe0b4acce958fae_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  HANDLE v3; // rdi
  HANDLE v4; // rcx
  BOOL result; // eax
  Microsoft::WRL::Wrappers::Event destroyBackgroundEvent; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int dwIndex; // [rsp+70h] [rbp+20h] BYREF
  HostAppBackground hostAppBackground; // [rsp+78h] [rbp+28h] BYREF

  hostAppBackground.m_hwnd.m_ptr = 0LL;
  v2 = HostAppBackground::CreateBackgroundWindow(&hostAppBackground);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x7Au,
      "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      v2);
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_QWORD *)a1 + 24LL), &dwIndex);
  destroyBackgroundEvent.handle_ = 0LL;
  destroyBackgroundEvent.__vftable = (Microsoft::WRL::Wrappers::Event_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v3 = OpenEventW(0x1F0003u, 0, L"DestroyCloudExperienceHostAppBackgroundEvent");
  v4 = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(&destroyBackgroundEvent);
    v4 = v3;
    destroyBackgroundEvent.handle_ = v3;
  }
  if ( v4 )
  {
    *(_BYTE *)(*(_QWORD *)a1 + 34LL) = 1;
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &destroyBackgroundEvent.handle_, &dwIndex);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(&destroyBackgroundEvent);
    *(_BYTE *)(*(_QWORD *)a1 + 34LL) = 0;
  }
  hostAppBackground.m_hwnd.m_ptr = (HWND__ *)((unsigned __int64)hostAppBackground.m_hwnd.m_ptr & -(__int64)(*(_BYTE *)(*(_QWORD *)a1 + 33LL) != 0));
  destroyBackgroundEvent.__vftable = (Microsoft::WRL::Wrappers::Event_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(&destroyBackgroundEvent);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    &hostAppBackground.m_hwnd,
    0LL);
  result = UnregisterClassW(L"UserOOBEWindowClass", (HINSTANCE)&CLSID_OpenControlPanel);
  if ( hostAppBackground.m_hwnd.m_ptr )
    return DestroyWindow(hostAppBackground.m_hwnd.m_ptr);
  return result;
}
