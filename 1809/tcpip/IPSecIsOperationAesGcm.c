/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C024A4F0
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C024361C (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C024A030 (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C024A134 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024A22C (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024A3E4 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C024A58C (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C024A6A0 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x1C024E66C (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C024FCA4 (IPSecFillAuthInfoV2.c)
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
