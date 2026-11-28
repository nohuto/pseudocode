/*
 * XREFs of UQoSpDereferenceClientNpiContext @ 0x1C01727A4
 * Callers:
 *     UQoSDetachClient @ 0x1C0171F60 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x1C017210C (UQoSNotifyPolicyChanged.c)
 * Callees:
 *     <none>
 */

char __fastcall UQoSpDereferenceClientNpiContext(__int64 a1)
{
  if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 32)) )
    return 0;
  NmrProviderDetachClientComplete(*(HANDLE *)(a1 + 80));
  return 1;
}
