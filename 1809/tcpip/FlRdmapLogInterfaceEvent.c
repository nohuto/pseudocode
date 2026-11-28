/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C01B4340
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00E0A30 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00E0F10 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01B40C0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01B43B0 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 */

char __fastcall FlRdmapLogInterfaceEvent(__int64 a1, char a2, char a3)
{
  char result; // al

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    result = byte_1C0206F36;
    if ( byte_1C0206F36 < 0 )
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
