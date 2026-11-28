/*
 * XREFs of TcpStartDeliveryModule @ 0x1C010AD30
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F18D0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F1928 (InetReleaseFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplCreateLookasideList @ 0x1C01B24E4 (PplCreateLookasideList.c)
 */

__int64 TcpStartDeliveryModule()
{
  __int64 v0; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  qword_1C020BBE0 = InetAcquireFsbPool(64LL, 0x52526354u);
  if ( !qword_1C020BBE0 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"receive-request pool (TCP)");
    return 3221225495LL;
  }
  TcpDelayedDeliveryNblPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(0LL, 4032LL, 1313104724LL);
  if ( !TcpDelayedDeliveryNblPool )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"Delayed Delivery NetBufferList pool (TCP)");
LABEL_10:
    InetReleaseFsbPool(qword_1C020BBE0);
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
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"Delayed Delivery MDL pool (TCP)");
    NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    goto LABEL_10;
  }
  TcpStartedModules |= 0x4000uLL;
  return 0LL;
}
