/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C0186770
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0186710 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0186DB4 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0251330 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C02514DC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C0202AB0, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
