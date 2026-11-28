/*
 * XREFs of Ipv6NotifyPotentialRouterChange @ 0x1C0193730
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008E434 (Ipv6pRouterSolicitationTimeout.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00772CC (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall Ipv6NotifyPotentialRouterChange(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  _DWORD *PoolWithTag; // rax
  __int64 v7; // r8
  __int128 v8; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 19528)) )
  {
    v5 = *(_QWORD *)(v4 + 19520);
    if ( RoReferenceEx((volatile signed __int32 *)(v5 + 240)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x746E5049u);
      if ( PoolWithTag )
      {
        PoolWithTag[6] = 0;
        *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 14;
        *((_QWORD *)PoolWithTag + 1) = Ipv6NotifyPotentialRouterChangeAtPassive;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
        *((_QWORD *)PoolWithTag + 10) = a1;
        *(_QWORD *)&v8 = 1LL;
        *((_OWORD *)PoolWithTag + 4) = *(_OWORD *)(a2 + 30);
        *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a1 + 16);
        *((_QWORD *)&v8 + 1) = PoolWithTag + 22;
        PoolWithTag[22] = *(_DWORD *)(a2 + 24);
        *((_OWORD *)PoolWithTag + 2) = v8;
        *((_QWORD *)PoolWithTag + 6) = 4LL;
        NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, PoolWithTag);
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 240), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v5 + 248), 0, 0);
        IppDereferenceNsiClientContext(v4);
        if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v7,
            L"IPv6 potential router change workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v4);
    }
  }
}
