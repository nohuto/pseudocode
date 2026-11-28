/*
 * XREFs of _lambda_d03644f63cf6d7f5061fddcca5d63a8b_::operator() @ 0x1801F2318
 * Callers:
 *     _lambda_c4528f1667b96a37aab721e069bff63c_::operator() @ 0x1801F2054 (_lambda_c4528f1667b96a37aab721e069bff63c_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_29916bc319414e28e28e30f6dbd20ed8___ @ 0x1801F14D0 (DragViewEventSource--_CallHandler__lambda_29916bc319414e28e28e30f6dbd20ed8___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d03644f63cf6d7f5061fddcca5d63a8b_::operator()(_RTL_SRWLOCK ***a1)
{
  _RTL_SRWLOCK **v2; // rdx
  HRESULT v3; // eax
  _QWORD v4[4]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[2];
  v4[0] = a1[1];
  v4[1] = v2;
  DragViewEventSource::_CallHandler__lambda_29916bc319414e28e28e30f6dbd20ed8___(
    (const DragViewEventSource::_RequestDataForOperation::__l31::<lambda_c4528f1667b96a37aab721e069bff63c>::()::__l2::<lambda_d03644f63cf6d7f5061fddcca5d63a8b>::()::__l2::<lambda_29916bc319414e28e28e30f6dbd20ed8> *)**a1,
    (__int64)v4);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, **a1 + 11);
  v3 = (*(__int64 (__fastcall **)(void *, _RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 40LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2C3u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
