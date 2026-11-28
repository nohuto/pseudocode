/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C01A9BE8
 * Callers:
 *     FlRdmaBindAdapter @ 0x1C01A8980 (FlRdmaBindAdapter.c)
 *     FlRdmaPnpEvent @ 0x1C01A9650 (FlRdmaPnpEvent.c)
 *     FlRdmaUnbindAdapter @ 0x1C01A9950 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01A9C50 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A350 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

char __fastcall FlRdmapLogInterfaceEvent(__int64 a1, char a2, char a3)
{
  char result; // al

  if ( dword_1C01FECA4 == 1 )
  {
    result = byte_1C0206D46;
    if ( byte_1C0206D46 < 0 )
      return McTemplateK0qqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &NDKPI_INTERFACE_EVENT,
               &MICROSOFT_TCPIP_PROVIDER,
               *(_DWORD *)(a1 + 936),
               a2,
               (*(_DWORD *)(a1 + 148) & 0x86) == 0x80,
               a3);
  }
  return result;
}
