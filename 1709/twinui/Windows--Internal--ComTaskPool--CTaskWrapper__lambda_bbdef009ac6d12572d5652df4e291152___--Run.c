/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bbdef009ac6d12572d5652df4e291152___::Run @ 0x1801D1270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bbdef009ac6d12572d5652df4e291152___::Run(
        __int64 a1)
{
  BroadcastDVRComponent::SendNewNotificationTask(
    *(BroadcastDVRComponent **)(a1 + 32),
    *(HWND__ **)(a1 + 16),
    *(Windows::Media::Capture::Internal::ShellNotificationType *)(a1 + 24));
}
