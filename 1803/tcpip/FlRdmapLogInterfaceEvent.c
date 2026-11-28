/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C0199ED0
 * Callers:
 *     FlRdmaBindAdapter @ 0x1C0198FB0 (FlRdmaBindAdapter.c)
 *     FlRdmaPnpEvent @ 0x1C01999F0 (FlRdmaPnpEvent.c)
 *     FlRdmaUnbindAdapter @ 0x1C0199C90 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C0199F40 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 */

NTSTATUS __fastcall FlRdmapLogInterfaceEvent(__int64 a1, char a2, char a3)
{
  NTSTATUS result; // eax

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
    return McTemplateK0qqqq(
             &MICROSOFT_TCPIP_PROVIDER_Context,
             &NDKPI_INTERFACE_EVENT,
             &MICROSOFT_TCPIP_PROVIDER,
             *(_DWORD *)(a1 + 936),
             a2,
             (*(_DWORD *)(a1 + 148) & 0x86) == 0x80,
             a3);
  return result;
}
