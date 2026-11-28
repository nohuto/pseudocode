/*
 * XREFs of NtfsTelemetryVolumeInfoWorkItem @ 0x1C0159E90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00B54DC (NtfsTelemetryVolumeInfo.c)
 *     NtfsMessageText @ 0x1C0150258 (NtfsMessageText.c)
 */

void __fastcall NtfsTelemetryVolumeInfoWorkItem(_QWORD *a1)
{
  __int64 v2; // rbx
  ULONG_PTR v3; // rax
  _BYTE v4[56]; // [rsp+30h] [rbp-38h] BYREF

  memset(v4, 0, 0x28uLL);
  v2 = a1[12];
  a1[21] = a1 + 20;
  a1[20] = a1 + 20;
  a1[19] = a1 + 18;
  a1[18] = a1 + 18;
  NtfsMessageText(0x1F00u);
  v3 = NtfsInitializeTopLevelIrp((ULONG_PTR)v4, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)a1, v3);
  a1[13] = 0LL;
  KeEnterCriticalRegion();
  NtfsTelemetryVolumeInfo((__int64)a1, v2);
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 280));
  KeLeaveCriticalRegion();
}
