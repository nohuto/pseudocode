/*
 * XREFs of ?ReverseBinary@CCryptoApiUtils@@SAJPEAXK@Z @ 0x180076328
 * Callers:
 *     ?ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z @ 0x180075E8C (-ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z.c)
 *     ?GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z @ 0x180075FBC (-GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z.c)
 *     ?VerifySignature@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyValue@@I@Z @ 0x18007660C (-VerifySignature@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyV.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CCryptoApiUtils::ReverseBinary(_BYTE *a1, unsigned int a2)
{
  unsigned int v3; // r11d
  _BYTE *v4; // r10
  unsigned int v5; // eax
  __int64 v6; // rax
  char v7; // cl

  v3 = 0;
  if ( a2 >> 1 )
  {
    v4 = a1;
    do
    {
      v5 = a2 - v3++;
      v6 = v5 - 1;
      v7 = a1[v6];
      a1[(unsigned int)v6] = *v4;
      *v4++ = v7;
    }
    while ( v3 < a2 >> 1 );
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
