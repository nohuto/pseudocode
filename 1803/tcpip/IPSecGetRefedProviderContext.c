/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C0178E1C
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0178D88 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C01793C0 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C022E594 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C022E734 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C01E5B88 & -(__int64)(RoReferenceEx(dword_1C01E5B90) != 0);
}
