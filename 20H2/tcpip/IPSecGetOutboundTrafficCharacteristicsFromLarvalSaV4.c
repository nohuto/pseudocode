/*
 * XREFs of IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C0186CE0
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0251050 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     IPSecGetFilterInReverseDirectionV4 @ 0x1C024E7D8 (IPSecGetFilterInReverseDirectionV4.c)
 */

__int64 __fastcall IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  IPSecGetFilterInReverseDirectionV4(a1 + 1020, a2 + 12);
  *(_DWORD *)(a2 + 60) = *(_DWORD *)(a1 + 1068);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 1072);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 1056);
  result = *(unsigned int *)(a1 + 1064);
  *(_DWORD *)(a2 + 56) = result;
  return result;
}
