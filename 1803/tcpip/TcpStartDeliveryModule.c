/*
 * XREFs of TcpStartDeliveryModule @ 0x1C00FC090
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     PplCreateLookasideList @ 0x1C01A2980 (PplCreateLookasideList.c)
 */

__int64 TcpStartDeliveryModule()
{
  __int64 v0; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  qword_1C01ECB88 = InetAcquireFsbPool(72LL, 0x52526354u);
  if ( !qword_1C01ECB88 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"receive-request pool (TCP)");
    return 3221225495LL;
  }
  TcpDelayedDeliveryNblPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(0LL, 4032LL, 1313104724LL);
  if ( !TcpDelayedDeliveryNblPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"Delayed Delivery NetBufferList pool (TCP)");
LABEL_10:
    InetReleaseFsbPool(qword_1C01ECB88);
    return 3221225495LL;
  }
  TcpDelayedDeliveryMdlPool = (PVOID)PplCreateLookasideList(
                                       (int)TcpAllocateDelayedDeliveryBuffer,
                                       (int)TcpFreeDelayedDeliveryBuffer,
                                       v2,
                                       0,
                                       0x1000uLL,
                                       0x4D446354u,
                                       0,
                                       0x4D446354u);
  if ( !TcpDelayedDeliveryMdlPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"Delayed Delivery MDL pool (TCP)");
    NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    goto LABEL_10;
  }
  TcpStartedModules |= 0x4000uLL;
  return 0LL;
}
