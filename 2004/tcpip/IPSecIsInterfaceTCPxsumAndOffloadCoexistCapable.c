/*
 * XREFs of IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable @ 0x1C0243ABC
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C01862E8 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable(__int64 a1)
{
  return *(_DWORD *)(a1 + 64) == 2 && *(_BYTE *)(a1 + 105);
}
