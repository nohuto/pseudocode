/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C022517C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C01784E8 (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C02283B4 (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C022D058 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C0229CF0 (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C022A004 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
