/*
 * XREFs of ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F5BAC
 * Callers:
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F6110 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18039F728 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9___::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9_____lambda_21a88811b4c2e59e8bc62820bd7795f9___ @ 0x1803F43B4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9___--CTaskW.c)
 */

__int64 __fastcall TabletModeToast::ShowToast(TabletModeToast *this, _TABLETMODESTATE mode, _TMCTRIGGER trigger)
{
  unsigned int v3; // ebx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  HRESULT v7; // ebx
  TabletModeToast *v9; // [rsp+30h] [rbp-28h] BYREF
  _TABLETMODESTATE v10; // [rsp+38h] [rbp-20h]
  _TMCTRIGGER v11; // [rsp+3Ch] [rbp-1Ch]
  Microsoft::WRL::ComPtr<TabletModeToast> v12; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<TabletModeToast> thisTabletModeToast; // [rsp+60h] [rbp+8h] BYREF

  this->m_mode = mode;
  thisTabletModeToast.ptr_ = this;
  _InterlockedIncrement(&this->refcount_);
  v9 = this;
  v10 = mode;
  v11 = trigger;
  v12.ptr_ = this;
  _InterlockedIncrement(&this->refcount_);
  v3 = g_callingContext;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9___::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9_____lambda_21a88811b4c2e59e8bc62820bd7795f9___(
      v4,
      (__int64)&v9);
    v5 = v6;
  }
  v7 = SHTaskPoolQueueTask(3LL, 0LL, v3);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v12);
  if ( v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xDDu,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v7);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&thisTabletModeToast);
  return (unsigned int)v7;
}
