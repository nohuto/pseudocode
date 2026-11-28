/*
 * XREFs of IppNotifyNeighborChange @ 0x1C005A8F4
 * Callers:
 *     IppUpdateNeighbor @ 0x1C00596DC (IppUpdateNeighbor.c)
 *     IppInsertNeighbor @ 0x1C005A6E0 (IppInsertNeighbor.c)
 *     IppUpdateNeighborAddress @ 0x1C005B870 (IppUpdateNeighborAddress.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0076280 (IpNlpConfirmForwardReachability.c)
 *     IppDeleteNeighbor @ 0x1C0086A74 (IppDeleteNeighbor.c)
 *     IppUpdateNeighborReachability @ 0x1C01627DC (IppUpdateNeighborReachability.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00584A4 (IppDereferenceNsiClientContext.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C005AAB0 (IppTraceNeighborChangeNotificationEvent.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 *v4; // rax
  __int64 v9; // r14
  __int64 v10; // rdi
  signed __int32 v11; // eax
  __int64 v12; // rbx
  signed __int32 v13; // eax
  _QWORD *PoolWithTag; // rax
  __int64 v15; // r8

  v4 = *(__int64 **)(a1 + 8);
  v9 = *v4;
  v10 = *(_QWORD *)(*v4 + 40);
  if ( (*(_BYTE *)(*v4 + 64) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    while ( 1 )
    {
      v11 = *(_DWORD *)(v10 + 17432);
      if ( (v11 & 1) != 0 )
        break;
      if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 17432), v11 + 2, v11) )
      {
        v12 = *(_QWORD *)(v10 + 17424) + 144LL;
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
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
          IppDereferenceNsiClientContext(v10);
          if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v15,
              L"neighbor change notify workitem (IPNG)");
        }
        return;
      }
    }
  }
}
