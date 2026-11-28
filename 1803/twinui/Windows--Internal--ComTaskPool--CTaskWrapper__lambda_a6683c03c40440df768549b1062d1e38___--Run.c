/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::Run @ 0x180111560
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x18010F070 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::Run(
        __int64 a1)
{
  BroadcastDVRComponent::OnAddRemoveGameTask(
    *(_QWORD *)(a1 + 32),
    *(void **)(a1 + 16),
    *(_BYTE *)(a1 + 24),
    *(_DWORD *)(a1 + 28),
    1);
}
