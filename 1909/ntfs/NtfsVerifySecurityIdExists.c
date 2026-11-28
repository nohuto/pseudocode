/*
 * XREFs of NtfsVerifySecurityIdExists @ 0x1C0227CB8
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021DB30 (NtfsProcessRepairVerbInvalidSid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C0101E34 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 */

bool __fastcall NtfsVerifySecurityIdExists(__int64 a1, int a2)
{
  __int64 v2; // rax
  bool v3; // bl
  PVOID Bcb; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  Bcb = 0LL;
  v3 = MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, v2, a2, &v6, &Bcb) != 0;
  if ( Bcb )
    CcUnpinData(Bcb);
  return v3;
}
