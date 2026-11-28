/*
 * XREFs of ?Reset@?$SH@_KVSH_HCRYPTPROV@@@@QEAAXXZ @ 0x180076304
 * Callers:
 *     ?Reset@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@AEAAJXZ @ 0x180076274 (-Reset@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@AEAAJXZ.c)
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<unsigned __int64,SH_HCRYPTPROV>::Reset(HCRYPTPROV *a1)
{
  HCRYPTPROV v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CryptReleaseContext(v2, 0);
    *a1 = 0LL;
  }
  return result;
}
