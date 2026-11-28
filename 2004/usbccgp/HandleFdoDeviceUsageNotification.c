/*
 * XREFs of HandleFdoDeviceUsageNotification @ 0x1C002AED4
 * Callers:
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     WaitForSignal @ 0x1C00221E0 (WaitForSignal.c)
 *     TerminateIdleTimer @ 0x1C002B490 (TerminateIdleTimer.c)
 */

__int64 __fastcall HandleFdoDeviceUsageNotification(__int64 a1, _IRP *a2)
{
  unsigned int Options; // ebx
  int v4; // esi
  __int64 v5; // r8
  int v6; // edx
  unsigned int v7; // edx

  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  v4 = 0;
  if ( !IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(a1 + 40), a2) )
    v4 = -1073741823;
  if ( Options - 1 <= 2 )
  {
    if ( v4 < 0 )
      return (unsigned int)v4;
    v5 = *(_QWORD *)(a1 + 32);
    v6 = *(_DWORD *)(v5 + 48);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 48LL) & 0x2000) != 0 )
      v7 = v6 | 0x2000;
    else
      v7 = v6 & 0xFFFFDFFF;
    *(_DWORD *)(v5 + 48) = v7;
  }
  if ( v4 >= 0 && RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT") < 0 && !*(_BYTE *)(a1 + 1376) )
  {
    *(_BYTE *)(a1 + 1376) = 1;
    TerminateIdleTimer(a1);
    KeFlushQueuedDpcs();
    WaitForSignal((PVOID)(a1 + 768), "noIdleDpcPendingEvent (wait for DPC to complete)", *(_QWORD *)(a1 + 1368));
    WaitForSignal(
      (PVOID)(a1 + 872),
      "idleCallbackBusyEvent (waiting for IdleCallback to run to completion)",
      *(_QWORD *)(a1 + 1368));
    WaitForSignal((PVOID)(a1 + 960), "idleCompleteEvent", *(_QWORD *)(a1 + 1368));
  }
  return (unsigned int)v4;
}
