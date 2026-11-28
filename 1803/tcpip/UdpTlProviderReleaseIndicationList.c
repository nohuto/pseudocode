/*
 * XREFs of UdpTlProviderReleaseIndicationList @ 0x1C01163E0
 * Callers:
 *     <none>
 * Callees:
 *     UdpDeleteMessageIndication @ 0x1C0116C50 (UdpDeleteMessageIndication.c)
 */

__int64 __fastcall UdpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  UdpDeleteMessageIndication(*(_QWORD *)(a2 + 16));
  return 0LL;
}
