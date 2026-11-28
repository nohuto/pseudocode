/*
 * XREFs of ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800C2AC8
 * Callers:
 *     ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3720 (-OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 *     ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD680 (-OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnost.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800ECC30 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800ED5D0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Microsoft::Diagnostics::IoRequest::GetType(_BYTE *a1, _BYTE *a2)
{
  if ( !*a1 )
  {
    _o_terminate(a1);
    JUMPOUT(0x1800C2AE4LL);
  }
  *a2 = a1[1];
  return a2;
}
