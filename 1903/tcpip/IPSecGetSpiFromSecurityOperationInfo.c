/*
 * XREFs of IPSecGetSpiFromSecurityOperationInfo @ 0x1C024052C
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019EB98 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C019EDC0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSpiFromSecurityOperationInfo(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}
