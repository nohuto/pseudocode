/*
 * XREFs of sub_14006FABC @ 0x14006FABC
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

NTSTATUS sub_14006FABC()
{
  return EtwEventRegister(&stru_140088BA8, 0LL, 0LL, &RegHandle);
}
