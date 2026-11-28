/*
 * XREFs of DctcpDetachClient @ 0x1C014B120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 DctcpDetachClient()
{
  __int64 v0; // rcx

  v0 = DctcpClientContext;
  *(_QWORD *)(DctcpClientContext + 24) = *(_QWORD *)(DctcpClientContext + 32);
  *(_BYTE *)(v0 + 20) = 1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v0 + 16), 0xFFFFFFFF) == 1 )
    NmrProviderDetachClientComplete(*(HANDLE *)(v0 + 24));
  return 259LL;
}
