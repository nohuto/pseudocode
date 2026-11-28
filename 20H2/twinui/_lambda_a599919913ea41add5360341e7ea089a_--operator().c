/*
 * XREFs of _lambda_a599919913ea41add5360341e7ea089a_::operator() @ 0x1801D56C0
 * Callers:
 *     _lambda_83251008cfde557bba5b7b7d9f1c9be0_::operator() @ 0x1801D55BC (_lambda_83251008cfde557bba5b7b7d9f1c9be0_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_11379aa161f8abfdc70395eedd92b15c___ @ 0x1801D4AB0 (DragViewEventSource--_CallHandler__lambda_11379aa161f8abfdc70395eedd92b15c___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_a599919913ea41add5360341e7ea089a_::operator()(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK **v2; // rdx
  RTL_SRWLOCK *v3; // rbx
  int v4; // eax
  _QWORD v5[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v7; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[2];
  v5[0] = a1[1];
  v5[1] = v2;
  DragViewEventSource::_CallHandler__lambda_11379aa161f8abfdc70395eedd92b15c___(**a1, (__int64)v5);
  v3 = **a1 + 11;
  AcquireSRWLockExclusive(v3);
  v7 = v3;
  v4 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 40LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C3,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
}
