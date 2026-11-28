/*
 * XREFs of IPSecInterfaceSupportsAuthAlgoV2 @ 0x1C01882E0
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C0253D84 (IPSecCanOffloadV2.c)
 * Callees:
 *     IPSecMapAuthAlgoToOffloadIdsV2 @ 0x1C02542A0 (IPSecMapAuthAlgoToOffloadIdsV2.c)
 */

bool __fastcall IPSecInterfaceSupportsAuthAlgoV2(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // eax
  __int64 v4; // r8

  v2 = a1;
  LOBYTE(a1) = a2;
  v3 = IPSecMapAuthAlgoToOffloadIdsV2(a1, a2, v2);
  return (v3 & *(_DWORD *)(v4 + 92)) != 0;
}
