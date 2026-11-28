/*
 * XREFs of ?OnWppCaptureState@CImmersiveShellTracingService@@UEAAJPEBU_GUID@@@Z @ 0x1803DB3A0
 * Callers:
 *     <none>
 * Callees:
 *     CImmersiveShellTracingService::_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___ @ 0x1803DB134 (CImmersiveShellTracingService--_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___.c)
 */

__int64 __fastcall CImmersiveShellTracingService::OnWppCaptureState(RTL_SRWLOCK *this, const struct _GUID *a2)
{
  CImmersiveShellTracingService::_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___(this - 14, (__int64)a2);
  return 0LL;
}
