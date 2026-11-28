/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180250000
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x1800438E8 (s_IsSafeToMakeSyncCallouts.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     s_SendEventsToListeners @ 0x180251A14 (s_SendEventsToListeners.c)
 */

__int64 __fastcall CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2)
{
  __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r10
  bool SyncCallouts; // [rsp+38h] [rbp-20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_HandleDisplayChange_Start,
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8LL));
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
  {
    v5 = *(unsigned int *)(v4 + 40);
    if ( (_DWORD)v5 )
    {
      v6 = *(_QWORD *)(v4 + 24);
      if ( v6 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 240LL))(v6, v5, a2);
      SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
      s_SendEventsToListeners(
        *(unsigned int *)(a1 + 80),
        a1 + 88,
        a1 + 168,
        a1 & -(__int64)(a1 != 72),
        2,
        *(_DWORD *)(v7 + 40),
        *(_DWORD *)(v7 + 8),
        SyncCallouts,
        *(_QWORD *)(a1 + 200));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_HandleDisplayChange_Stop,
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8LL));
  return 0LL;
}
