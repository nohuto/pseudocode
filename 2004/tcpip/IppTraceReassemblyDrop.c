/*
 * XREFs of IppTraceReassemblyDrop @ 0x1C0178860
 * Callers:
 *     IppGroupFragments @ 0x1C0177048 (IppGroupFragments.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146220 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall IppTraceReassemblyDrop(int a1, __int64 a2)
{
  NTSTATUS result; // eax

  if ( (byte_1C0206D4D & 0x10) != 0 && dword_1C01FECA4 == 1 )
    return McTemplateK0qqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_IP_REASSEMBLY_DROP,
             &MICROSOFT_TCPIP_PROVIDER,
             a1,
             *(_WORD *)(a2 + 28),
             0);
  return result;
}
