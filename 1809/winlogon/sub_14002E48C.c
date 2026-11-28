/*
 * XREFs of sub_14002E48C @ 0x14002E48C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14002E4B0 @ 0x14002E4B0 (sub_14002E4B0.c)
 */

ULONG __fastcall sub_14002E48C(__int64 a1)
{
  NTSTATUS v1; // eax

  v1 = sub_14002E4B0(a1 + 72);
  if ( v1 < 0 )
    return RtlNtStatusToDosError(v1);
  else
    return 0;
}
