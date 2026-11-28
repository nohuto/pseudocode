/*
 * XREFs of _lambda_e5b68feff4d94a6a4e6a60a90b357e42_::operator() @ 0x180444814
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42___::Run @ 0x180444A10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180020D7C (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e5b68feff4d94a6a4e6a60a90b357e42_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int i; // edi
  __int64 v6; // rbx
  HRESULT v7; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int cListeners; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification> spNotification; // [rsp+58h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 8) + 24LL))(
         *(_QWORD *)(a1 + 8),
         &cListeners);
  v3 = v2;
  if ( v2 >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      spNotification.ptr_ = 0LL;
      v6 = *(_QWORD *)(a1 + 8);
      Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&spNotification);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *))(*(_QWORD *)v6 + 32LL))(
             v6,
             i,
             &GUID_c179334c_4295_40d3_bea1_c654d965605a,
             &spNotification);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(IVirtualDesktopNotification *, _QWORD, _QWORD))a1)(
          spNotification.ptr_,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(a1 + 24));
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x7Bu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
          v7);
      Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&spNotification);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      v2);
    return v3;
  }
}
