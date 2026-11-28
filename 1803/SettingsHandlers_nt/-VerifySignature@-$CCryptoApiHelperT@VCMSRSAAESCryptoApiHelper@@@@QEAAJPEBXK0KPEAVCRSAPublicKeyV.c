/*
 * XREFs of ?VerifySignature@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyValue@@I@Z @ 0x18007660C
 * Callers:
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z @ 0x180075FBC (-GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z.c)
 *     ?ReverseBinary@CCryptoApiUtils@@SAJPEAXK@Z @ 0x180076328 (-ReverseBinary@CCryptoApiUtils@@SAJPEAXK@Z.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x1800C7278 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800CF3E0 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 */

__int64 __fastcall CCryptoApiHelperT<CMSRSAAESCryptoApiHelper>::VerifySignature(
        HCRYPTPROV *a1,
        const BYTE *a2,
        DWORD a3,
        _OWORD *a4,
        __int64 a5,
        CRSAPublicKeyValue *a6)
{
  void *v9; // rax
  BYTE *v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rcx
  BYTE *v13; // rcx
  int PublicKeyBlob; // eax
  DWORD LastError; // eax
  HCRYPTHASH hHash; // [rsp+30h] [rbp-20h] BYREF
  BYTE *pbData; // [rsp+38h] [rbp-18h] BYREF
  BYTE *pbSignature[2]; // [rsp+40h] [rbp-10h] BYREF
  HCRYPTKEY hPubKey; // [rsp+70h] [rbp+20h] BYREF
  DWORD dwDataLen; // [rsp+80h] [rbp+30h] BYREF

  dwDataLen = a3;
  hHash = 0LL;
  hPubKey = 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(pbSignature);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&pbData);
  if ( !CryptCreateHash(*a1, 0x800Cu, 0LL, 0, &hHash) || !CryptHashData(hHash, a2, 0x550u, 0) )
    goto LABEL_9;
  v9 = MemoryAlloc(0x80uLL);
  SP<unsigned short,SP_MEM<unsigned short>>::Attach(pbSignature, v9);
  v10 = pbSignature[0];
  if ( !pbSignature[0] )
  {
    v11 = -2147024882;
    v12 = 2147942414LL;
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    goto LABEL_12;
  }
  v13 = pbSignature[0];
  *(_OWORD *)pbSignature[0] = *a4;
  *((_OWORD *)v10 + 1) = a4[1];
  *((_OWORD *)v10 + 2) = a4[2];
  *((_OWORD *)v10 + 3) = a4[3];
  *((_OWORD *)v10 + 4) = a4[4];
  *((_OWORD *)v10 + 5) = a4[5];
  *((_OWORD *)v10 + 6) = a4[6];
  *((_OWORD *)v10 + 7) = a4[7];
  PublicKeyBlob = CCryptoApiUtils::ReverseBinary(v13, 0x80u);
  v11 = PublicKeyBlob;
  if ( PublicKeyBlob < 0
    || (PublicKeyBlob = CRSAPublicKeyValue::GetPublicKeyBlob(a6, (void **)&pbData, &dwDataLen),
        v11 = PublicKeyBlob,
        PublicKeyBlob < 0) )
  {
LABEL_10:
    v12 = (unsigned int)PublicKeyBlob;
    goto LABEL_11;
  }
  if ( !CryptImportKey(*a1, pbData, dwDataLen, 0LL, 0x40u, &hPubKey)
    || !CryptVerifySignatureW(hHash, v10, 0x80u, hPubKey, 0LL, 0) )
  {
LABEL_9:
    LastError = GetLastError();
    PublicKeyBlob = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v11 = PublicKeyBlob;
    goto LABEL_10;
  }
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&pbData);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(pbSignature);
  if ( hPubKey )
  {
    CryptDestroyKey(hPubKey);
    hPubKey = 0LL;
  }
  if ( hHash )
    CryptDestroyHash(hHash);
  return v11;
}
