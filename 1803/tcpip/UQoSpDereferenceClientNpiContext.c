/*
 * XREFs of UQoSpDereferenceClientNpiContext @ 0x1C013EDB0
 * Callers:
 *     UQoSDetachClient @ 0x1C013E5D0 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x1C013E75C (UQoSNotifyPolicyChanged.c)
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
