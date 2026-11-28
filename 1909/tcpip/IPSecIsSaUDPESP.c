/*
 * XREFs of IPSecIsSaUDPESP @ 0x1C024077C
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C01998E8 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 1030) || *(_WORD *)(a1 + 1028)) )
    return 1LL;
  return result;
}
