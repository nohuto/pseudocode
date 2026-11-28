/*
 * XREFs of ComputeHashKey @ 0x1C01BF510
 * Callers:
 *     InetAcquirePort @ 0x1C000CFC4 (InetAcquirePort.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     InetReleasePort @ 0x1C00675A8 (InetReleasePort.c)
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0080340 (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C0080378 (RemoveEndpointFromPerProcEndpointTable.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01C0460 (LookupEndpointFromPerProcEndpointTable.c)
 * Callees:
 *     memmove @ 0x1C00D4780 (memmove.c)
 */

__int64 __fastcall ComputeHashKey(int a1, __int16 a2, const void **a3)
{
  bool v3; // zf
  const void *v4; // rdx
  size_t v5; // r8
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+24h] [rbp-24h] BYREF

  v7 = a1;
  v8 = 0LL;
  if ( a3 )
  {
    v3 = a2 == 2;
    v4 = *a3;
    v5 = 4LL;
    if ( !v3 )
      v5 = 16LL;
    memmove(&v8, v4, v5);
  }
  return RtlCompute37Hash(0LL, &v7, 20LL);
}
