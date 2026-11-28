/*
 * XREFs of IppNotifyNeighborChange @ 0x1C0096790
 * Callers:
 *     IppUpdateNeighbor @ 0x1C00218CC (IppUpdateNeighbor.c)
 *     IpNlpConfirmForwardReachability @ 0x1C005EC40 (IpNlpConfirmForwardReachability.c)
 *     IppUpdateNeighborReachability @ 0x1C0092880 (IppUpdateNeighborReachability.c)
 *     IppUpdateNeighborAddress @ 0x1C00963F4 (IppUpdateNeighborAddress.c)
 *     IppInsertNeighbor @ 0x1C0096658 (IppInsertNeighbor.c)
 * Callees:
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C00669AC (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNsiClientContext @ 0x1C007D96C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

void __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 *v4; // rax
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rbx
  _QWORD *PoolWithTag; // rax

  v4 = *(__int64 **)(a1 + 8);
  v9 = *v4;
  v10 = *(_QWORD *)(*v4 + 40);
  if ( (*(_BYTE *)(*v4 + 64) & 0x40) != 0
    && (*(_BYTE *)(a1 + 69) & 8) != 0
    && RoReferenceEx((volatile signed __int32 *)(v10 + 17432)) )
  {
    v11 = *(_QWORD *)(v10 + 17424);
    if ( RoReferenceEx((volatile signed __int32 *)(v11 + 144)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[4] = 0LL;
        PoolWithTag[5] = 0LL;
        PoolWithTag[6] = 0LL;
        PoolWithTag[1] = IppNotifyNeighborChangeAtPassive;
        PoolWithTag[2] = a1;
        *((_DWORD *)PoolWithTag + 6) = a2;
        *((_DWORD *)PoolWithTag + 7) = 1;
        if ( a3 )
        {
          *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)a3;
          PoolWithTag[6] = *(_QWORD *)(a3 + 16);
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
        NetioInsertWorkQueue(v9 + 80, PoolWithTag);
        IppTraceNeighborChangeNotificationEvent(a1, a4);
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 144), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v11 + 152), 0, 0);
        IppDereferenceNsiClientContext(v10);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v10);
    }
  }
}
