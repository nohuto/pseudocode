/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C00B60A8
 * Callers:
 *     IPSecRefNlInterface @ 0x1C00B6018 (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C019F7B0 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C024F038 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C024F1E4 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C0202A88 & -(__int64)(RoReferenceEx(dword_1C0202A90) != 0);
}
