/*
 * XREFs of _lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator() @ 0x1802083B4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c194a8ce3bb555f079ee731e814a2e0___::Run @ 0x180209AD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8c194a8ce3bb555f079ee731e814a2e0___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18012AA6C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012B9DC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator()(DWORD *a1)
{
  IUnknown *v2; // rcx
  _QWORD Parameter[4]; // [rsp+38h] [rbp-20h] BYREF
  IUnknown *pUnk; // [rsp+60h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, a1[2]);
  pUnk = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, GUID *, IUnknown **))(**(_QWORD **)a1 + 24LL))(
         *(_QWORD *)a1,
         &IID_IRealmActivationHistory,
         &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         &pUnk) >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    ((void (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, 0xFFFFLL);
  }
  v2 = pUnk;
  if ( pUnk )
  {
    pUnk = 0LL;
    ((void (__fastcall *)(IUnknown *))v2->Release)(v2);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
