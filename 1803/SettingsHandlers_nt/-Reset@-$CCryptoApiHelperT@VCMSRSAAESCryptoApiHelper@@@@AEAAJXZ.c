/*
 * XREFs of ?Reset@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@AEAAJXZ @ 0x180076274
 * Callers:
 *     ?OpenVerifyContext@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJH@Z @ 0x180076214 (-OpenVerifyContext@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJH@Z.c)
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 * Callees:
 *     ?Reset@?$SH@_KVSH_HCRYPTPROV@@@@QEAAXXZ @ 0x180076304 (-Reset@-$SH@_KVSH_HCRYPTPROV@@@@QEAAXXZ.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x1800C7278 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800CBC60 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

__int64 __fastcall CCryptoApiHelperT<CMSRSAAESCryptoApiHelper>::Reset(__int64 a1)
{
  unsigned int v2; // edi
  DWORD LastError; // eax
  HCRYPTPROV phProv; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  SH<unsigned __int64,SH_HCRYPTPROV>::Reset();
  if ( !*(_DWORD *)(a1 + 16) )
    goto LABEL_6;
  if ( !CryptAcquireContextW(
          &phProv,
          *(LPCWSTR *)(a1 + 8),
          L"Microsoft Enhanced RSA and AES Cryptographic Provider",
          0x18u,
          0x30u) )
  {
    LastError = GetLastError();
    v2 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  if ( (v2 & 0x80000000) != 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
  else
LABEL_6:
    SH<unsigned short *,SH_SSTRING>::Reset(a1 + 8);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
