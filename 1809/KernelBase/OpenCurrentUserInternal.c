/*
 * XREFs of OpenCurrentUserInternal @ 0x180092BC0
 * Callers:
 *     LocalOpenCurrentUser @ 0x180079FB0 (LocalOpenCurrentUser.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall OpenCurrentUserInternal(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v3; // eax

  v3 = RtlOpenCurrentUser(a2, a3);
  return RtlNtStatusToDosError(v3);
}
