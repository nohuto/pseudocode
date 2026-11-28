/*
 * XREFs of IppNotifyNeighborChange @ 0x1C00A355C
 * Callers:
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     IpNlpConfirmForwardReachability @ 0x1C008CA40 (IpNlpConfirmForwardReachability.c)
 *     IppUpdateNeighborAddress @ 0x1C00A2EE8 (IppUpdateNeighborAddress.c)
 *     IppDeleteNeighbor @ 0x1C00A3154 (IppDeleteNeighbor.c)
 *     IppInsertNeighbor @ 0x1C00A33B0 (IppInsertNeighbor.c)
 *     IppUpdateNeighborReachability @ 0x1C00D4F98 (IppUpdateNeighborReachability.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C009B5B8 (IppTraceNeighborChangeNotificationEvent.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

void __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 *v4; // rax
  __int64 v9; // r15
  __int64 v10; // rsi
  signed __int32 v11; // eax
  __int64 v12; // rbx
  signed __int32 v13; // eax
  _QWORD *PoolWithTag; // rax
  _QWORD *v15; // rdi

  v4 = *(__int64 **)(a1 + 8);
  v9 = *v4;
  v10 = *(_QWORD *)(*v4 + 40);
  if ( (*(_BYTE *)(*v4 + 64) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    while ( 1 )
    {
      v11 = *(_DWORD *)(v10 + 19528);
      if ( (v11 & 1) != 0 )
        break;
      if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 19528), v11 + 2, v11) )
      {
        v12 = *(_QWORD *)(v10 + 19520) + 144LL;
        do
        {
          if ( (*(_DWORD *)v12 & 1) != 0 )
          {
            IppDereferenceNsiClientContext(v10);
            return;
          }
          v13 = *(_DWORD *)v12;
        }
        while ( v13 != _InterlockedCompareExchange((volatile signed __int32 *)v12, v13 + 2, v13) );
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
        v15 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, 0x38uLL);
          v15[2] = a1;
          v15[1] = IppNotifyNeighborChangeAtPassive;
          *((_DWORD *)v15 + 6) = a2;
          *((_DWORD *)v15 + 7) = 1;
          if ( a3 )
          {
            *((_OWORD *)v15 + 2) = *(_OWORD *)a3;
            v15[6] = *(_QWORD *)(a3 + 16);
          }
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
          NetioInsertWorkQueue(v9 + 80, v15);
          IppTraceNeighborChangeNotificationEvent(a1, a4);
        }
        else
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
          IppDereferenceNsiClientContext(v10);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        }
        return;
      }
    }
  }
}
