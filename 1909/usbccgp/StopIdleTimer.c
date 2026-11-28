/*
 * XREFs of StopIdleTimer @ 0x1C00288F0
 * Callers:
 *     DisableIdleTimer @ 0x1C0002B90 (DisableIdleTimer.c)
 *     DispatchFdoQueryPower @ 0x1C0003420 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0003760 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     TerminateIdleTimer @ 0x1C002B300 (TerminateIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dqs @ 0x1C00136BC (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C0013834 (WPP_RECORDER_SF_qds.c)
 */

void __fastcall StopIdleTimer(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rsi
  int v4; // ebx
  __int64 v5; // rdx
  NTSTATUS i; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  int Timeout; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v11; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    KeCancelTimer((PKTIMER)(a1 + 704));
    KeFlushQueuedDpcs();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v2, 2, 52, (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
    }
    v3 = *(_QWORD *)(a1 + 1368);
    v11.QuadPart = -600000000LL;
    v4 = 0;
    for ( i = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v11);
          i == 258;
          i = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v11) )
    {
      DbgPrint(
        "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
        KeGetCurrentThread(),
        ++v4,
        "noIdleDpcPendingEvent (wait for DPC to complete)");
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qds(
          v3,
          v8,
          v9,
          0x3Au,
          Timeout,
          (char)KeGetCurrentThread(),
          v4,
          "noIdleDpcPendingEvent (wait for DPC to complete)");
    }
    if ( i < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dqs(
        v3,
        v5,
        v7,
        0x3Bu,
        Timeout,
        i,
        (char)KeGetCurrentThread(),
        "noIdleDpcPendingEvent (wait for DPC to complete)");
  }
}
