/*
 * XREFs of TcpTcbIsAutotuningEnabled @ 0x1C01109EC
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01052DC (TcpApplySynOptionsToSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbIsAutotuningEnabled(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 192);
  if ( v2 == -2 )
    v2 = *(_DWORD *)(a1 + 188);
  return v2 && (!a2 || (*(_BYTE *)(a2 + 608) & 0x18) != 8);
}
