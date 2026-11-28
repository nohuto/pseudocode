/*
 * XREFs of NtfsTelemetryPostVolumeInfo @ 0x1C002AF38
 * Callers:
 *     NtfsTelemetryMount @ 0x1C0169A2C (NtfsTelemetryMount.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C02564F8 (NtfsTelemetryVolumeSizeChange.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 */

void __fastcall NtfsTelemetryPostVolumeInfo(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v4);
  if ( v4 )
  {
    NtfsSetIrpContextVcb(v4, a1);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 280));
    v2 = v4;
    v3 = v4 + 144;
    *(_OWORD *)(v4 + 144) = 0LL;
    *(_OWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)v3 = 0LL;
    *(_QWORD *)(v3 + 16) = NtfsTelemetryVolumeInfoWorkItem;
    *(_QWORD *)(v3 + 24) = v2;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)v3, DelayedWorkQueue);
  }
}
