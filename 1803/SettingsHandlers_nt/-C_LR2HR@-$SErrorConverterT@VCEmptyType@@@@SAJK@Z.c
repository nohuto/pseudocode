/*
 * XREFs of ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x1800C7278
 * Callers:
 *     ?OpenVerifyContext@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJH@Z @ 0x180076214 (-OpenVerifyContext@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJH@Z.c)
 *     ?Reset@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@AEAAJXZ @ 0x180076274 (-Reset@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@AEAAJXZ.c)
 *     ?VerifySignature@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyValue@@I@Z @ 0x18007660C (-VerifySignature@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyV.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SErrorConverterT<CEmptyType>::C_LR2HR(int a1)
{
  if ( !a1 )
    return 2147500037LL;
  if ( a1 > 0 )
    return (unsigned __int16)a1 | 0x80070000;
  return (unsigned int)a1;
}
