/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C01867A4
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0186710 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0186DB4 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0251330 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C02514DC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C0202AA8 & -(__int64)(RoReferenceEx(dword_1C0202AB0) != 0);
}
