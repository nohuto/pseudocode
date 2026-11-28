/*
 * XREFs of IPSecDoCommonPerCryptoInboundCallProcessing @ 0x1C021596C
 * Callers:
 *     IpSecEspDecryptInbound @ 0x1C01769F0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDoCommonPerCryptoInboundCallProcessing(int a1, __int64 a2)
{
  if ( !*(_DWORD *)(a2 + 292) )
    *(_DWORD *)(a2 + 296) += a1;
}
