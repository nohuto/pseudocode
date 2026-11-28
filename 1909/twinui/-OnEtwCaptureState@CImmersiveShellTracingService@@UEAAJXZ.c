/*
 * XREFs of ?OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ @ 0x1804019B0
 * Callers:
 *     <none>
 * Callees:
 *     CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___ @ 0x180401830 (CImmersiveShellTracingService--_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___.c)
 */

__int64 __fastcall CImmersiveShellTracingService::OnEtwCaptureState(RTL_SRWLOCK *this, char a2)
{
  CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___(this - 14, a2);
  return 0LL;
}
