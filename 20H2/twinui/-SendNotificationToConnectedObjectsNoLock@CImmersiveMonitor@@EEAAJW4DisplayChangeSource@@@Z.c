/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18009BD90
 * Callers:
 *     <none>
 * Callees:
 *     s_IsSafeToMakeSyncCallouts @ 0x18005194C (s_IsSafeToMakeSyncCallouts.c)
 *     s_SendEventsToListeners @ 0x180053748 (s_SendEventsToListeners.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180118004 (McTemplateU0q_EventWriteTransfer.c)
 */

__int64 __fastcall CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2)
{
  __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rcx
  char SyncCallouts; // al
  __int64 v8; // r10

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_HandleDisplayChange_Start,
      *(unsigned int *)(*(_QWORD *)(a1 + 72) + 8LL));
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
  {
    v5 = *(unsigned int *)(v4 + 40);
    if ( (_DWORD)v5 )
    {
      v6 = *(_QWORD *)(v4 + 24);
      if ( v6 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 256LL))(v6, v5, a2);
      SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
      s_SendEventsToListeners(
        *(_DWORD *)(a1 + 80),
        (RTL_SRWLOCK *)(a1 + 88),
        (_QWORD *)(a1 + 168),
        (int (__fastcall ***)(_QWORD, GUID *, __int64 *))(a1 & -(__int64)(a1 != 72)),
        2u,
        *(_DWORD *)(v8 + 40),
        *(_DWORD *)(v8 + 8),
        SyncCallouts,
        *(_QWORD *)(a1 + 200));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_HandleDisplayChange_Stop,
      *(unsigned int *)(*(_QWORD *)(a1 + 72) + 8LL));
  return 0LL;
}
