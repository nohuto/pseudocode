/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1C0179B28
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C022EFB0 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_DWORD *)(a1 + 96) & 1;
}
