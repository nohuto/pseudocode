/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::Run @ 0x1801D12A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::Run(
        __int64 a1,
        Windows::Media::Capture::Internal::ShellNotificationType a2)
{
  return BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(*(BroadcastDVRComponent **)(a1 + 16), a2);
}
