/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1C019FC0C
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C024FA78 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_DWORD *)(a1 + 96) & 1;
}
