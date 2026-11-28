/*
 * XREFs of QimAttachEQoSProfileToQimContext @ 0x1C00AEA80
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C000CCF0 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C016DA18 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C016DCF4 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     <none>
 */

char __fastcall QimAttachEQoSProfileToQimContext(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // rax

  PoolWithTag = *(_QWORD **)(a1 + 24);
  if ( PoolWithTag )
    goto LABEL_4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
  *(_QWORD *)(a1 + 24) = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag = *(_QWORD **)(a1 + 24);
LABEL_4:
    PoolWithTag[1] = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = a3;
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
