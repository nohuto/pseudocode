/*
 * XREFs of _lambda_1834cf786898de0e3d0f5f78a4e390ac_::operator() @ 0x1801F0ACC
 * Callers:
 *     _lambda_c626059207f16d0fc672afa18deea4fb_::operator() @ 0x1801F0C94 (_lambda_c626059207f16d0fc672afa18deea4fb_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_394850551887c5fcda95404b0e75d558___ @ 0x1801F00E0 (DragViewEventSource--_CallHandler__lambda_394850551887c5fcda95404b0e75d558___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_1834cf786898de0e3d0f5f78a4e390ac_::operator()(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK **v2; // r8
  RTL_SRWLOCK **v3; // rdx
  int v4; // eax
  _QWORD v5[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v7; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[3];
  v3 = a1[2];
  v5[0] = a1[1];
  v5[1] = v3;
  v5[2] = v2;
  DragViewEventSource::_CallHandler__lambda_394850551887c5fcda95404b0e75d558___(**a1, (__int64)v5);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v7, **a1 + 11);
  v4 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 40LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2EC,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
}
