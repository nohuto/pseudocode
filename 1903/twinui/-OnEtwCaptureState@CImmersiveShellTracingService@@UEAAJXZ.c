/*
 * XREFs of ?OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ @ 0x1803FC7E0
 * Callers:
 *     <none>
 * Callees:
 *     CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___ @ 0x1803FC660 (CImmersiveShellTracingService--_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___.c)
 */

__int64 __fastcall CImmersiveShellTracingService::OnEtwCaptureState(CImmersiveShellTracingService *this, char a2)
{
  CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___(
    (__int64)&this[-1].gap60,
    a2);
  return 0LL;
}
