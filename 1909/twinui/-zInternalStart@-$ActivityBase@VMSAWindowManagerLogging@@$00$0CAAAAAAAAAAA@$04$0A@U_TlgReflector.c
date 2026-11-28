/*
 * XREFs of ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180074948
 * Callers:
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800745C0 (-SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x1802DA580 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180018954 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     TraceLoggingProviderEnabled @ 0x18003AC98 (TraceLoggingProviderEnabled.c)
 *     ?get@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AXXZ@Z @ 0x1800749B4 (-get@-$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AX.c)
 */

void __fastcall wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = wil::details::static_lazy<MSAWindowManagerLogging>::get(
         v3,
         lambda_ee38b9d7056d0b273ce2b9b483012c24_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v4 + 8), 5u, 0x200000000000uLL) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
  }
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
