/*
 * XREFs of TcpStartSynTcbModule @ 0x1C00A3DF0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00A4B1C (PplCreateLookasideList.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall TcpStartSynTcbModule(__int64 a1, __int64 a2, int a3)
{
  SynTcbPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0xC8uLL, 0x54536354u, 0, 0x54536354u);
  if ( SynTcbPool )
  {
    TcpStartedModules |= 8uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225495LL;
  }
}
