/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C0187544
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C01874B0 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0187B54 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0253330 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C02534DC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C0204B28 & -(__int64)(RoReferenceEx(dword_1C0204B30) != 0);
}
