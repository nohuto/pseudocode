/*
 * XREFs of TcpStartReassemblyModule @ 0x1C00B6AC0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B77A0 (PplCreateLookasideList.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall TcpStartReassemblyModule(__int64 a1, __int64 a2, int a3)
{
  ReassemblyPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0x30uLL, 0x48526354u, 0, 0x48526354u);
  if ( ReassemblyPool )
  {
    TcpStartedModules |= 0x20000uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225495LL;
  }
}
