/*
 * XREFs of IPsecDeleteInboundSaHashTableVisitor @ 0x1C02253A0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteInboundSa @ 0x1C021A1B8 (IPSecDeleteInboundSa.c)
 */

__int64 __fastcall IPsecDeleteInboundSaHashTableVisitor(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (a1 - 88) & -(__int64)(a1 != 0);
  return IPSecDeleteInboundSa(&v2);
}
