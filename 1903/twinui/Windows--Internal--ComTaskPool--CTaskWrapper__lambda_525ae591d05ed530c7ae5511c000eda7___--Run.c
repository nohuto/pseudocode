/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___::Run @ 0x180184AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180182FB0 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___::Run(
        __int64 a1)
{
  BroadcastDVRComponent::OnAddRemoveGameTask(
    *(BroadcastDVRComponent **)(a1 + 32),
    *(HWND__ **)(a1 + 16),
    *(_BYTE *)(a1 + 24),
    *(_DWORD *)(a1 + 28),
    *(_BYTE *)(a1 + 40));
}
