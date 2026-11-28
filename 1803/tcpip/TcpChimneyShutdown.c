/*
 * XREFs of TcpChimneyShutdown @ 0x1C0110C98
 * Callers:
 *     TcpChimneyInit @ 0x1C0110BFC (TcpChimneyInit.c)
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpChimneyShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 0x20; i += 8LL )
    result = FwpsCalloutUnregisterByKey0(*(const GUID **)((char *)&CalloutKeys + i));
  return result;
}
