/*
 * XREFs of IPsecGetIndexingFilterFromOutboundContext @ 0x1C02493AC
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017D958 (IPSecInitiateTransportKeying.c)
 * Callees:
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C0237558 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 */

void __fastcall IPsecGetIndexingFilterFromOutboundContext(__int64 a1, _OWORD *a2, _DWORD *a3)
{
  *a2 = *(_OWORD *)(a1 + 8);
  a2[1] = *(_OWORD *)(a1 + 24);
  a2[2] = *(_OWORD *)(a1 + 40);
  a2[3] = *(_OWORD *)(a1 + 56);
  IPsecGetSpecificTuplesFromEndptIfAvail(*(_QWORD *)(a1 + 96), (__int64)a2, a3);
}
