/*
 * XREFs of IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C01A049C
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0251250 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     IPSecGetFilterInReverseDirectionV6 @ 0x1C024EF7C (IPSecGetFilterInReverseDirectionV6.c)
 */

__int64 __fastcall IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  IPSecGetFilterInReverseDirectionV6(a1 + 1020, a2 + 12);
  *(_DWORD *)(a2 + 60) = *(_DWORD *)(a1 + 1068);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 1072);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 1056);
  result = *(unsigned int *)(a1 + 1064);
  *(_DWORD *)(a2 + 56) = result;
  return result;
}
