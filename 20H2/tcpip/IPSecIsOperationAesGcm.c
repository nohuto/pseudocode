/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C024E3D8
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C0246AE4 (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C024DBC0 (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C024DCC8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024DDC0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024DF74 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C024E478 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C024E58C (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x1C02528C4 (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0253FB0 (IPSecFillAuthInfoV2.c)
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
