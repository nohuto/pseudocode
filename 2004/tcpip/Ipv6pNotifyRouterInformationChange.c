/*
 * XREFs of Ipv6pNotifyRouterInformationChange @ 0x1C0193D20
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0084954 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00584A4 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A350 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall Ipv6pNotifyRouterInformationChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  _DWORD *PoolWithTag; // rax
  __int64 v8; // r8

  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v5 + 17432)) )
  {
    v6 = *(_QWORD *)(v5 + 17424);
    if ( RoReferenceEx((volatile signed __int32 *)(v6 + 336)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x746E5049u);
      if ( PoolWithTag )
      {
        PoolWithTag[6] = 0;
        *((_QWORD *)PoolWithTag + 2) = a1;
        *((_QWORD *)PoolWithTag + 1) = Ipv6pNotifyRouterInformationChangeWorker;
        if ( a3 )
        {
          *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)a3;
          *((_QWORD *)PoolWithTag + 6) = *(_QWORD *)(a3 + 16);
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
        NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, PoolWithTag);
        if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 2) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_ROUTER_INFORMATION_CHANGE_NOTIFICATION,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            1);
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 336), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v6 + 344), 0, 0);
        IppDereferenceNsiClientContext(v5);
        if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v8,
            L"IPv6 router information change workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v5);
    }
  }
}
