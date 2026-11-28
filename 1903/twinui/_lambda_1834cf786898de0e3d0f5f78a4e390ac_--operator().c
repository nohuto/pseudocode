/*
 * XREFs of _lambda_1834cf786898de0e3d0f5f78a4e390ac_::operator() @ 0x1801F1FA0
 * Callers:
 *     _lambda_c626059207f16d0fc672afa18deea4fb_::operator() @ 0x1801F2168 (_lambda_c626059207f16d0fc672afa18deea4fb_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_394850551887c5fcda95404b0e75d558___ @ 0x1801F1590 (DragViewEventSource--_CallHandler__lambda_394850551887c5fcda95404b0e75d558___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_1834cf786898de0e3d0f5f78a4e390ac_::operator()(_RTL_SRWLOCK ***a1)
{
  _RTL_SRWLOCK **v2; // r8
  _RTL_SRWLOCK **v3; // rdx
  HRESULT v4; // eax
  _QWORD v5[4]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[3];
  v3 = a1[2];
  v5[0] = a1[1];
  v5[1] = v3;
  v5[2] = v2;
  DragViewEventSource::_CallHandler__lambda_394850551887c5fcda95404b0e75d558___(
    (const DragViewEventSource::_RequestDataForOperation::__l40::<lambda_c626059207f16d0fc672afa18deea4fb>::()::__l2::<lambda_1834cf786898de0e3d0f5f78a4e390ac>::()::__l2::<lambda_394850551887c5fcda95404b0e75d558> *)**a1,
    (__int64)v5);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, **a1 + 11);
  v4 = (*(__int64 (__fastcall **)(void *, _RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 40LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2ECu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
