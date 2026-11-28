/*
 * XREFs of TcpTcbIsAutotuningEnabled @ 0x1C011925C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C010F514 (TcpApplySynOptionsToSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbIsAutotuningEnabled(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 192);
  if ( v2 == -2 )
    v2 = *(_DWORD *)(a1 + 188);
  return v2 && (!a2 || (*(_BYTE *)(a2 + 680) & 0x18) != 8);
}
