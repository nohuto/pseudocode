/*
 * XREFs of UdpStartSendModule @ 0x1C00D5540
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 UdpStartSendModule()
{
  int v0; // ebx

  qword_1C020B1F0 = NetioAllocateNetBufferListNetBufferMdlAndDataPool(64LL, 81LL, 1818381909LL);
  if ( !qword_1C020B1F0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225495LL;
  }
  qword_1C020B1E8 = NetioAllocateNetBufferMdlAndDataPool(81LL, 1649296469LL);
  if ( !qword_1C020B1E8 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C020B1F0);
    return 3221225495LL;
  }
  byte_1C020B1F8 = 0;
  v0 = KfdRegisterUsoIncompatCalloutNotify(UdpIncompatibleUsoCalloutNotify);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_f427cb521c67305b2a79834fea77df5d_Traceguids,
        (unsigned int)v0);
    }
    return (unsigned int)v0;
  }
  else
  {
    UdpStartedModules |= 2uLL;
    return 0LL;
  }
}
