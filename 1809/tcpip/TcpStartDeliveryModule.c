/*
 * XREFs of TcpStartDeliveryModule @ 0x1C00B69B0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B77A0 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C00B81B8 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 TcpStartDeliveryModule()
{
  int v0; // r8d

  qword_1C0207408 = InetAcquireFsbPool(64LL, 1381131092LL);
  if ( qword_1C0207408 )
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    InetReleaseFsbPool(qword_1C0207408);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return 3221225495LL;
}
