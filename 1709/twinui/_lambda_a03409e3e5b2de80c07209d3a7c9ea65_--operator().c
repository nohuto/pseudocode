/*
 * XREFs of _lambda_a03409e3e5b2de80c07209d3a7c9ea65_::operator() @ 0x18044AE84
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a03409e3e5b2de80c07209d3a7c9ea65__&___ptr64_::Run @ 0x18044B2A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a03409e3e5b2de80c07209d3a7c9ea65__-___ptr64.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a03409e3e5b2de80c07209d3a7c9ea65_::operator()(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v2; // rdi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // esi
  unsigned __int64 Value; // rbx
  HRESULT v7; // eax
  HRESULT v8; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int cListeners; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotification> notification; // [rsp+68h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+70h] [rbp+18h]

  v2 = *a1 + 4;
  AcquireSRWLockExclusive(v2);
  exclusiveLock.m_ptr = v2;
  if ( (*a1)[5].0 )
  {
    v3 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned int *))(*(_QWORD *)(*a1)[3].Value + 24LL))(
           (*a1)[3].Value,
           &cListeners);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Fu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v3);
      goto LABEL_12;
    }
    for ( i = 0; i < cListeners; ++i )
    {
      notification.ptr_ = 0LL;
      Value = (*a1)[3].Value;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification);
      v7 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotification> *))(*(_QWORD *)Value + 32LL))(
             Value,
             i,
             &GUID_6cafd3f1_05d1_4d26_a32a_9907a72c920b,
             &notification);
      if ( v7 >= 0 )
        notification.ptr_->CurrentVirtualDesktopChangedAnimated(
          notification.ptr_,
          (IVirtualDesktop *)(*a1)[1].Value,
          (IVirtualDesktop *)(*a1)[2].Value);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x53u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
          v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification);
    }
    v8 = DwmpEndTransitionRequest(90LL);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x58u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v8);
  }
  v4 = 0;
LABEL_12:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v4;
}
