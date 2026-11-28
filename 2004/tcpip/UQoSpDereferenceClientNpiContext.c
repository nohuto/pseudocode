/*
 * XREFs of UQoSpDereferenceClientNpiContext @ 0x1C014762C
 * Callers:
 *     UQoSDetachClient @ 0x1C0146DD0 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x1C0146F7C (UQoSNotifyPolicyChanged.c)
 * Callees:
 *     <none>
 */

char __fastcall UQoSpDereferenceClientNpiContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) != 1 )
    return 0;
  NmrProviderDetachClientComplete(*(HANDLE *)(a1 + 80));
  return 1;
}
