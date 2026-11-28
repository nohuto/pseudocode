/*
 * XREFs of ?SwitchToShellWindowInExplorerProcess@CNotificationManager@@UEAAJXZ @ 0x1803069B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationManager::SwitchToShellWindowInExplorerProcess(CNotificationManager *this)
{
  DWORD CurrentThreadId; // esi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v2; // rax
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  HRESULT v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  CurrentThreadId = GetCurrentThreadId();
  v2 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v3 = 0LL;
  v4 = &v2->__vftable;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v2);
    v3 = v4;
    *v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_94cb9ef22c29a129bd030ea7e3d948c0___::_vftable_;
  }
  v5 = SHTaskPoolQueueTask(0LL, 32LL, CurrentThreadId);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xBEu,
    "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    v5);
  return (unsigned int)v5;
}
