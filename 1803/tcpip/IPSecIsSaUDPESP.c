/*
 * XREFs of IPSecIsSaUDPESP @ 0x1C021AF6C
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C017175C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 1022) || *(_WORD *)(a1 + 1020)) )
    return 1LL;
  return result;
}
