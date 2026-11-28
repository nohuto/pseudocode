/*
 * XREFs of TcpStartCtcpModule @ 0x1C00E1BB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 TcpStartCtcpModule()
{
  NTSTATUS v0; // ebx

  v0 = NmrRegisterProvider(&CcmProviderNotify, 0LL, &CcmProviderHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_f9b9b158a3c7327522987ce66a396528_Traceguids);
    }
    return (unsigned int)v0;
  }
  CTcpRttTrackingPool = FsbCreatePool(272LL, 0LL, 1953325891LL, 0LL);
  if ( CTcpRttTrackingPool )
  {
    TcpStartedModules |= 0x2000000uLL;
    return (unsigned int)v0;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 3221225495LL;
}
