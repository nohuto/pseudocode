/*
 * XREFs of _lambda_d03644f63cf6d7f5061fddcca5d63a8b_::operator() @ 0x1801F0E44
 * Callers:
 *     _lambda_c4528f1667b96a37aab721e069bff63c_::operator() @ 0x1801F0B80 (_lambda_c4528f1667b96a37aab721e069bff63c_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_29916bc319414e28e28e30f6dbd20ed8___ @ 0x1801F0020 (DragViewEventSource--_CallHandler__lambda_29916bc319414e28e28e30f6dbd20ed8___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d03644f63cf6d7f5061fddcca5d63a8b_::operator()(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK **v2; // rdx
  int v3; // eax
  _QWORD v4[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[2];
  v4[0] = a1[1];
  v4[1] = v2;
  DragViewEventSource::_CallHandler__lambda_29916bc319414e28e28e30f6dbd20ed8___(**a1, (__int64)v4);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v6, **a1 + 11);
  v3 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 40LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C3,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
}
