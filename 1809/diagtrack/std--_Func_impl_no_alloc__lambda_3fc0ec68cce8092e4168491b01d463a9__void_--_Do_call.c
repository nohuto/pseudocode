/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3fc0ec68cce8092e4168491b01d463a9__void_::_Do_call @ 0x1800D1100
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180183FEC (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_3fc0ec68cce8092e4168491b01d463a9__void_::_Do_call(__int64 a1)
{
  Microsoft::Diagnostics::TraceManager *v1; // rbx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  v1 = xmmword_180344FA0;
  if ( (char)*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v2, 0) >= 0 )
    Microsoft::Diagnostics::TraceManager::CancelAllTraces(v1);
}
