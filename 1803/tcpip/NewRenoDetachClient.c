/*
 * XREFs of NewRenoDetachClient @ 0x1C0111450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NewRenoDetachClient()
{
  __int64 v0; // rcx

  v0 = NewRenoClientContext;
  *(_QWORD *)(NewRenoClientContext + 24) = *(_QWORD *)(NewRenoClientContext + 32);
  *(_BYTE *)(v0 + 20) = 1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v0 + 16), 0xFFFFFFFF) == 1 )
    NmrProviderDetachClientComplete(*(HANDLE *)(v0 + 24));
  return 259LL;
}
