/*
 * XREFs of sub_14006F26C @ 0x14006F26C
 * Callers:
 *     sub_14006FADC @ 0x14006FADC (sub_14006FADC.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_14006F26C(PWSTR *Environment)
{
  int v2; // eax

  v2 = RtlCreateEnvironment(1u, Environment);
  if ( v2 < 0 )
    return RtlNtStatusToDosError(v2);
  else
    return sub_140024FB0(Environment);
}
