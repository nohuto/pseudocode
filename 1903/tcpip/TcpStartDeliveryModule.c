/*
 * XREFs of TcpStartDeliveryModule @ 0x1C00A2670
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00A344C (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C00A3E08 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0133E88 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 TcpStartDeliveryModule()
{
  int v0; // r8d

  qword_1C020B188 = InetAcquireFsbPool(64LL, 1381131092LL);
  if ( qword_1C020B188 )
  {
    TcpDelayedDeliveryNblPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(0LL, 4032LL, 1313104724LL);
    if ( TcpDelayedDeliveryNblPool )
    {
      TcpDelayedDeliveryMdlPool = (PVOID)PplCreateLookasideList(
                                           (int)TcpAllocateDelayedDeliveryBuffer,
                                           (int)TcpFreeDelayedDeliveryBuffer,
                                           v0,
                                           0,
                                           0x1000uLL,
                                           0x4D446354u,
                                           0,
                                           0x4D446354u);
      if ( TcpDelayedDeliveryMdlPool )
      {
        TcpStartedModules |= 0x4000uLL;
        return 0LL;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    InetReleaseFsbPool(qword_1C020B188);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return 3221225495LL;
}
