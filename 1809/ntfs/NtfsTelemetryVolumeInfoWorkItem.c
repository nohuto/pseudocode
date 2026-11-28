/*
 * XREFs of NtfsTelemetryVolumeInfoWorkItem @ 0x1C014B000
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012B6F8 (NtfsTelemetryVolumeInfo.c)
 *     NtfsMessageText @ 0x1C0134874 (NtfsMessageText.c)
 */

void __fastcall NtfsTelemetryVolumeInfoWorkItem(_QWORD *a1)
{
  __int64 v2; // rbx
  ULONG_PTR v3; // rax
  _BYTE v4[56]; // [rsp+30h] [rbp-38h] BYREF

  memset(v4, 0, 0x28uLL);
  v2 = a1[8];
  a1[17] = a1 + 16;
  a1[16] = a1 + 16;
  a1[15] = a1 + 14;
  a1[14] = a1 + 14;
  NtfsMessageText(0x1F00u);
  v3 = NtfsInitializeTopLevelIrp((ULONG_PTR)v4, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)a1, v3);
  a1[9] = 0LL;
  KeEnterCriticalRegion();
  NtfsTelemetryVolumeInfo((__int64)a1, v2);
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 272));
  KeLeaveCriticalRegion();
}
