/*
 * XREFs of NtfsFreeRepairItem @ 0x1C00501B4
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C0050CE0 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C00512D0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1C02057D8 (NtfsUninitializeCorruptionReference.c)
 */

void __fastcall NtfsFreeRepairItem(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)P[18];
  if ( v2 )
    ObfDereferenceObject(v2);
  v3 = (void *)P[21];
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  NtfsUninitializeCorruptionReference(P + 12);
  ExFreePoolWithTag(P, 0);
  _InterlockedIncrement((_DWORD *)&xmmword_1C00957E0 + 1);
}
