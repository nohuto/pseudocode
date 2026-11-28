/*
 * XREFs of IPSecGetSpiFromSecurityOperationInfo @ 0x1C023F040
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C0184EE0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C0185100 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSpiFromSecurityOperationInfo(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}
