/*
 * XREFs of IPSecGetFilterInReverseDirectionV4 @ 0x1C0229CBC
 * Callers:
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C01785D4 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetFilterInReverseDirectionV4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)a1;
  *(_WORD *)(a2 + 8) = *(_WORD *)(a1 + 10);
  result = *(unsigned __int16 *)(a1 + 8);
  *(_WORD *)(a2 + 10) = result;
  return result;
}
