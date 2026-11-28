/*
 * XREFs of IppTraceReassemblyDrop @ 0x1C01951C4
 * Callers:
 *     IppGroupFragments @ 0x1C01943F8 (IppGroupFragments.c)
 * Callees:
 *     McTemplateK0qqq @ 0x1C01719DC (McTemplateK0qqq.c)
 */

ULONG __fastcall IppTraceReassemblyDrop(unsigned int Arg0, __int64 a2)
{
  ULONG result; // eax

  if ( (byte_1C020AC9D & 0x10) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    return McTemplateK0qqq(
             (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_IP_REASSEMBLY_DROP,
             &MICROSOFT_TCPIP_PROVIDER,
             Arg0,
             *(unsigned __int16 *)(a2 + 28),
             0);
  return result;
}
