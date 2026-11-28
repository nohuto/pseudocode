/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C00A7C78
 * Callers:
 *     IPSecRefNlInterface @ 0x1C00A7BE8 (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C01A0F60 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0253470 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C025361C (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C0206968 & -(__int64)(RoReferenceEx(dword_1C0206970) != 0);
}
