/*
 * XREFs of _lambda_7e6e1839d5048327359e77580646b4e8_::operator() @ 0x1801D9A58
 * Callers:
 *     _lambda_d2ae8552cd285cd9c8cc9297b294a40f_::operator() @ 0x1801D9BA4 (_lambda_d2ae8552cd285cd9c8cc9297b294a40f_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_299beba0277d7f3dede7d19e6678ebbb___ @ 0x1801D9138 (DragViewEventSource--_CallHandler__lambda_299beba0277d7f3dede7d19e6678ebbb___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_7e6e1839d5048327359e77580646b4e8_::operator()(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK **v2; // rdx
  int v3; // eax
  _QWORD v4[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[2];
  v4[0] = a1[1];
  v4[1] = v2;
  DragViewEventSource::_CallHandler__lambda_299beba0277d7f3dede7d19e6678ebbb___(**a1, (__int64)v4);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v6, **a1 + 11);
  v3 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 40LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C7,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
}
