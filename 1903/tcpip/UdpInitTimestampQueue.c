/*
 * XREFs of UdpInitTimestampQueue @ 0x1C00D07AC
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C000ADCC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpInitTimestampQueue(_QWORD *a1, __int16 a2)
{
  _QWORD *PoolWithTag; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x54706455u);
  if ( !PoolWithTag )
    return 3221225626LL;
  PoolWithTag[1] = PoolWithTag;
  *PoolWithTag = PoolWithTag;
  *((_WORD *)PoolWithTag + 8) = 0;
  *((_WORD *)PoolWithTag + 9) = a2;
  *a1 = PoolWithTag;
  return 0LL;
}
