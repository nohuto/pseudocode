/*
 * XREFs of ?zInternalStart@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180014A38
 * Callers:
 *     ??$?0AEAK@ShellAppCrusherCloseApp@AppCloseTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAK@Z @ 0x180014980 (--$-0AEAK@ShellAppCrusherCloseApp@AppCloseTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@AEAK.c)
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z @ 0x18010B000 (-StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800081D8 (-LockExclusive@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z @ 0x180014B6C (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z.c)
 *     TraceLoggingProviderEnabled @ 0x180044178 (TraceLoggingProviderEnabled.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

void __fastcall wil::ActivityBase<AppCloselogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<AppCloselogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    (__int64)&v5);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = wil::details::static_lazy<AppCloselogging>::get(
         v3,
         lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v4 + 8), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  *(_DWORD *)v2 = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v5);
}
