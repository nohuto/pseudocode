/*
 * XREFs of ?OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ @ 0x180443BC0
 * Callers:
 *     <none>
 * Callees:
 *     CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___ @ 0x180443A0C (CImmersiveShellTracingService--_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___.c)
 */

__int64 __fastcall CImmersiveShellTracingService::OnEtwCaptureState(CImmersiveShellTracingService *this, char a2)
{
  CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___(
    (__int64)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellTracingService,IImmersiveShellTracingHandler,Microsoft::WRL::FtmBase>,
    a2);
  return 0LL;
}
