/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C00A9348
 * Callers:
 *     IPSecRefNlInterface @ 0x1C00A92B8 (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C01A0950 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0253470 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C025361C (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C0206988 & -(__int64)(RoReferenceEx(dword_1C0206990) != 0);
}
