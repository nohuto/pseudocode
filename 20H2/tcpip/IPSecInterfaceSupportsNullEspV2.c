/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1C0188304
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C0253D84 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_BYTE *)(a1 + 96) & 1;
}
