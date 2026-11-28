/*
 * XREFs of Ipv6pNotifyRouterInformationChange @ 0x1C01A64A8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C00A20D8 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00E4D5C (Ipv6pRouterDnsTimeout.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 */

void __fastcall Ipv6pNotifyRouterInformationChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  _DWORD *PoolWithTag; // rax
  __int64 v8; // r8
  __int64 v9; // xmm1_8

  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v5 + 19528)) )
  {
    v6 = *(_QWORD *)(v5 + 19520);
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
          v9 = *(_QWORD *)(a3 + 16);
          *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)a3;
          *((_QWORD *)PoolWithTag + 6) = v9;
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
        NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, PoolWithTag);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 2) != 0 )
          McTemplateK0qqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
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
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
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
