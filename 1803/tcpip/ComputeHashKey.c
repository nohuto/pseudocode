/*
 * XREFs of ComputeHashKey @ 0x1C01A5000
 * Callers:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C000501C (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C000505C (RemoveEndpointFromPerProcEndpointTable.c)
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01A68B0 (LookupEndpointFromPerProcEndpointTable.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 */

__int64 __fastcall ComputeHashKey(int a1, __int16 a2, const void **a3)
{
  size_t v4; // r8
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]

  v7 = 0;
  v8 = 0LL;
  v9 = 0;
  v6 = a1;
  if ( a3 )
  {
    v4 = 4LL;
    if ( a2 != 2 )
      v4 = 16LL;
    memmove(&v7, *a3, v4);
  }
  return RtlCompute37Hash(0LL, &v6, 20LL);
}
