/*
 * XREFs of NtfsIsTypeCodeValid @ 0x1C004CFD4
 * Callers:
 *     NtfsVerifyAttributeRecord @ 0x1C02278BC (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsTypeCodeValid(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8

  v2 = (a2 >> 4) - 1;
  return (unsigned int)v2 <= 0x10 && 16 * (a2 >> 4) == a2 && *(_DWORD *)(160 * v2 + *(_QWORD *)(a1 + 4640) + 128) == a2;
}
