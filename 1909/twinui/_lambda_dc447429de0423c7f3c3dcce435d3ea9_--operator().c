/*
 * XREFs of _lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator() @ 0x1801F0EF0
 * Callers:
 *     wil::details::lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___::_lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___ @ 0x1801F0904 (wil--details--lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___--_lambda_call__lambda_dc44.c)
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801F1B64 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator()(RTL_SRWLOCK **a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v5; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v5, *a1 + 11);
  v2 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, __int64, __int64))(*(_QWORD *)(*a1)[8].Ptr + 40LL))(
         (*a1)[8].Ptr,
         a1[1],
         1LL,
         1LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22D,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  return (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)a1[2]->Ptr + 48LL))(a1[2]->Ptr, LODWORD(a1[3]->Ptr));
}
