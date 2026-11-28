/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C02298EC
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C02224CC (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C022912C (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C0229224 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C0229314 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C02294C0 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C0229980 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C0229A88 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x1C022DB80 (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C022F1DC (IPSecFillAuthInfoV2.c)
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
