/*
 * XREFs of _lambda_ecbdaf1880e4f9b43e5801f9f85398d9_::operator() @ 0x1801D3294
 * Callers:
 *     _lambda_09dcecc6b2c13e99a8131da891b5848d_::operator() @ 0x1801D2E7C (_lambda_09dcecc6b2c13e99a8131da891b5848d_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_10aa767d60bf7ddec6a801846577d509___ @ 0x1801D2430 (DragViewEventSource--_CallHandler__lambda_10aa767d60bf7ddec6a801846577d509___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_ecbdaf1880e4f9b43e5801f9f85398d9_::operator()(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK **v2; // r8
  RTL_SRWLOCK **v3; // rdx
  RTL_SRWLOCK *v4; // rbx
  int v5; // eax
  _QWORD v6[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[3];
  v3 = a1[2];
  v6[0] = a1[1];
  v6[1] = v3;
  v6[2] = v2;
  DragViewEventSource::_CallHandler__lambda_10aa767d60bf7ddec6a801846577d509___(**a1, (__int64)v6);
  v4 = **a1 + 11;
  AcquireSRWLockExclusive(v4);
  v8 = v4;
  v5 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 40LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2EC,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
