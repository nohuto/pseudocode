/*
 * XREFs of _lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator() @ 0x1801D5780
 * Callers:
 *     wil::details::lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___::_lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___ @ 0x1801D526C (wil--details--lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___--_lambda_call__lambda_dc44.c)
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801D6564 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v6; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1 + 11;
  AcquireSRWLockExclusive(v2);
  v6 = v2;
  v3 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, __int64, __int64))(*(_QWORD *)(*a1)[8].Ptr + 40LL))(
         (*a1)[8].Ptr,
         a1[1],
         1LL,
         1LL);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22D,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)a1[2]->Ptr + 48LL))(a1[2]->Ptr, LODWORD(a1[3]->Ptr));
}
