/*
 * XREFs of _lambda_a5890917a4558fe334538843818cc6db_::operator() @ 0x18017C944
 * Callers:
 *     wil::details::lambda_call__lambda_a5890917a4558fe334538843818cc6db___::_lambda_call__lambda_a5890917a4558fe334538843818cc6db___ @ 0x18017C7E8 (wil--details--lambda_call__lambda_a5890917a4558fe334538843818cc6db___--_lambda_call__lambda_a589.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18017DC30 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a5890917a4558fe334538843818cc6db_::operator()(RTL_SRWLOCK **a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v5; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v5, *a1 + 14);
  v2 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, __int64, __int64))(*(_QWORD *)(*a1)[8].Ptr + 48LL))(
         (*a1)[8].Ptr,
         a1[1],
         1LL,
         1LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      543LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  return (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)a1[2]->Ptr + 48LL))(a1[2]->Ptr, LODWORD(a1[3]->Ptr));
}
