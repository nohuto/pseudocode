/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C0178DF0
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0178D88 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C01793C0 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C022E594 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C022E734 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C01E5B90, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
