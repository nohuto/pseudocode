/*
 * XREFs of ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18043D4C8
 * Callers:
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18043D98C (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e___::CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e_____lambda_b8b767a8561bf95b2631debeb74e357e___ @ 0x18043BCE8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e___--CTaskW.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18043CA5C (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall TabletModeToast::ShowToast(TabletModeToast *this, _TABLETMODESTATE mode, _TMCTRIGGER trigger)
{
  unsigned int v3; // edi
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  Windows::Internal::IComPoolTask *v6; // rax
  HRESULT v7; // ebx
  TabletModeToast *v9; // [rsp+30h] [rbp-28h] BYREF
  _TABLETMODESTATE v10; // [rsp+38h] [rbp-20h]
  _TMCTRIGGER v11; // [rsp+3Ch] [rbp-1Ch]
  Microsoft::WRL::ComPtr<TabletModeToast> v12; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v14; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<TabletModeToast> thisTabletModeToast; // [rsp+78h] [rbp+20h] BYREF

  this->m_mode = mode;
  thisTabletModeToast.ptr_ = this;
  _InterlockedIncrement(&this->refcount_);
  v9 = this;
  v10 = mode;
  v11 = trigger;
  v12.ptr_ = this;
  _InterlockedIncrement(&this->refcount_);
  v3 = g_callingContext;
  pTask = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  if ( v5 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e___::CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e_____lambda_b8b767a8561bf95b2631debeb74e357e___(
      v5,
      (__int64)&v9);
    pTask = v6;
  }
  v14.ptr_ = pTask;
  v7 = Windows::Internal::ComTaskPool::RunTask(Any, None, v3, 0, (Windows::Internal::ComTaskPool::CThread *)pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v12);
  if ( v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xDDu,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v7);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&thisTabletModeToast);
  return (unsigned int)v7;
}
