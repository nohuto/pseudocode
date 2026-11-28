/*
 * XREFs of NtfsBuildCorruptionSimple @ 0x1C02013BC
 * Callers:
 *     NtfsAttachCorruptionSimple @ 0x1C01FDB54 (NtfsAttachCorruptionSimple.c)
 *     NtfsForceFullChkdsk @ 0x1C0202C20 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0202CBC (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsBuildCorruptionDescSimple @ 0x1C01FFFC4 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0203148 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C02031E0 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02057D8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsBuildCorruptionSimple(__int64 *a1, unsigned int a2, unsigned __int16 a3)
{
  char v6; // si
  int v7; // ebx
  __int64 v8; // r8
  char v10; // [rsp+20h] [rbp-38h]

  v6 = 0;
  if ( a2 > 0x13 )
    return 3221225485LL;
  v10 = 1;
  v7 = NtfsInitializeCorruptionReference(a1, 0LL, 0LL, 0LL, v10);
  if ( v7 >= 0 )
  {
    v6 = 1;
    v7 = NtfsInitializeCorruptionRecordHeader(a1, a3);
    if ( v7 >= 0 )
      v7 = NtfsBuildCorruptionDescSimple(a1, a2, v8, 0, 0LL);
  }
  if ( v7 < 0 )
  {
    if ( v6 )
      NtfsUninitializeCorruptionReference(a1);
  }
  return (unsigned int)v7;
}
