/*
 * XREFs of IppNotifyNeighborChange @ 0x1C003062C
 * Callers:
 *     IppUpdateNeighborAddress @ 0x1C002E6F8 (IppUpdateNeighborAddress.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0067820 (IpNlpConfirmForwardReachability.c)
 *     IppDeleteNeighbor @ 0x1C007FB9C (IppDeleteNeighbor.c)
 *     IppInsertNeighbor @ 0x1C008BA68 (IppInsertNeighbor.c)
 *     IppUpdateNeighborReachability @ 0x1C0093D9C (IppUpdateNeighborReachability.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C0033374 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNsiClientContext @ 0x1C008C774 (IppDereferenceNsiClientContext.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rdi
  __int64 v14; // r8

  result = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)result;
  v10 = *(_QWORD *)(*(_QWORD *)result + 40LL);
  if ( (*(_BYTE *)(*(_QWORD *)result + 64LL) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    result = RoReferenceEx(v10 + 17448);
    if ( (_BYTE)result )
    {
      v11 = *(_QWORD *)(v10 + 17440);
      if ( (unsigned __int8)RoReferenceEx(v11 + 144) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
        v13 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, 0x38uLL);
          v13[2] = a1;
          v13[1] = IppNotifyNeighborChangeAtPassive;
          *((_DWORD *)v13 + 6) = a2;
          *((_DWORD *)v13 + 7) = 1;
          if ( a3 )
          {
            *((_OWORD *)v13 + 2) = *(_OWORD *)a3;
            v13[6] = *(_QWORD *)(a3 + 16);
          }
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
          NetioInsertWorkQueue(v9 + 80, v13);
          return IppTraceNeighborChangeNotificationEvent(a1, a4);
        }
        else
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 144), 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v11 + 152), 0, 0);
          result = IppDereferenceNsiClientContext(v10);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          {
            return McTemplateK0z(
                     &MICROSOFT_TCPIP_PROVIDER_Context,
                     &TCPIP_MEMORY_FAILURES,
                     v14,
                     L"neighbor change notify workitem");
          }
        }
      }
      else
      {
        return IppDereferenceNsiClientContext(v10);
      }
    }
  }
  return result;
}
