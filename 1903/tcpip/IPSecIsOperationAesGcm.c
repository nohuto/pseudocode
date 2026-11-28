/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C024E85C
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C02478B4 (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C024E39C (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C024E4A0 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024E598 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024E750 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C024E8F8 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C024EA0C (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x1C0252AC0 (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C02540E8 (IPSecFillAuthInfoV2.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsOperationAesGcm(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al

  if ( a2 )
    v2 = *(_BYTE *)(a2 + 1) - 6;
  else
    v2 = *(_BYTE *)(a1 + 1) - 3;
  return v2 <= 2u;
}
