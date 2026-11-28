/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C00B6080
 * Callers:
 *     IPSecRefNlInterface @ 0x1C00B6018 (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C019F7B0 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C024F038 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C024F1E4 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C0202A90, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
