/*
 * XREFs of IPSecInterfaceSupportsNullEspV1 @ 0x1C0187180
 * Callers:
 *     IPSecCanOffloadV1 @ 0x1C0251630 (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecInterfaceSupportsNullEspV1(__int64 a1)
{
  return (*(_DWORD *)(a1 + 96) & 0xC0) != 0;
}
