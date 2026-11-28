/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C01B76E0
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00D0C80 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00D23A0 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01B7450 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01B7750 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 */

char __fastcall FlRdmapLogInterfaceEvent(__int64 a1, char a2, char a3)
{
  char result; // al

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    result = byte_1C020AC96;
    if ( byte_1C020AC96 < 0 )
      return McTemplateK0qqqq(
               (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
               &NDKPI_INTERFACE_EVENT,
               &MICROSOFT_TCPIP_PROVIDER,
               *(_DWORD *)(a1 + 936),
               a2,
               (*(_DWORD *)(a1 + 148) & 0x86) == 0x80,
               a3);
  }
  return result;
}
