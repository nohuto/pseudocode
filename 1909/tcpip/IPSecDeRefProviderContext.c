/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C00A9320
 * Callers:
 *     IPSecRefNlInterface @ 0x1C00A92B8 (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C01A0950 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0253470 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C025361C (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C0206990, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
