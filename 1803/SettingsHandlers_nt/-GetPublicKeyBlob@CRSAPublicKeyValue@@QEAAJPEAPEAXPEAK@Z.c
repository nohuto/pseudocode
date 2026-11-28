/*
 * XREFs of ?GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z @ 0x180075FBC
 * Callers:
 *     ?VerifySignature@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyValue@@I@Z @ 0x18007660C (-VerifySignature@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyV.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ?Base64Decode@?$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z @ 0x180075728 (-Base64Decode@-$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z.c)
 *     ?ReverseBinary@CCryptoApiUtils@@SAJPEAXK@Z @ 0x180076328 (-ReverseBinary@CCryptoApiUtils@@SAJPEAXK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800CF3E0 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 */

__int64 __fastcall CRSAPublicKeyValue::GetPublicKeyBlob(CRSAPublicKeyValue *this, void **a2, unsigned int *a3)
{
  int v5; // r15d
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  size_t v9; // r14
  unsigned int v10; // esi
  _BYTE *v11; // rbx
  unsigned int v12; // esi
  unsigned int v13; // esi
  unsigned int v14; // esi
  void *v15; // rax
  _DWORD *v16; // rbx
  void *v17; // rdx
  void **v18; // rax
  void *Src; // [rsp+20h] [rbp-10h] BYREF
  void *v21; // [rsp+28h] [rbp-8h] BYREF
  size_t Size; // [rsp+70h] [rbp+40h] BYREF
  void **v23; // [rsp+78h] [rbp+48h]
  void *v24; // [rsp+88h] [rbp+58h] BYREF

  v23 = a2;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&Src);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v21);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v24);
  v5 = 0;
  if ( !*(_QWORD *)this )
    goto LABEL_20;
  v6 = CStringConvertT<unsigned long>::Base64Decode(*(_QWORD *)this, &Src, &Size);
  v7 = v6;
  if ( v6 < 0 )
  {
LABEL_3:
    v8 = (unsigned int)v6;
LABEL_21:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_22;
  }
  v9 = (unsigned int)Size;
  if ( (Size & 1) != 0 )
    goto LABEL_20;
  v6 = CStringConvertT<unsigned long>::Base64Decode(*((_QWORD *)this + 1), &v21, &Size);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_3;
  v10 = Size;
  if ( (unsigned int)(Size - 1) > 3 )
  {
LABEL_20:
    v8 = 2147942413LL;
    v7 = -2147024883;
    goto LABEL_21;
  }
  v6 = CCryptoApiUtils::ReverseBinary(Src, v9);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_3;
  v11 = v21;
  v6 = CCryptoApiUtils::ReverseBinary(v21, v10);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_3;
  LODWORD(Size) = 0;
  v12 = v10 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
          goto LABEL_17;
        BYTE3(Size) = v11[3];
      }
      BYTE2(Size) = v11[2];
    }
    BYTE1(Size) = v11[1];
  }
  LOBYTE(Size) = *v11;
  v5 = Size;
LABEL_17:
  v15 = MemoryAlloc((unsigned int)(v9 + 20));
  SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v24, v15);
  v16 = v24;
  if ( !v24 )
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    goto LABEL_21;
  }
  memset_0(v24, 0, (unsigned int)(v9 + 20));
  v17 = Src;
  *v16 = 518;
  v16[1] = 41984;
  v16[3] = 8 * v9;
  v16[2] = 826364754;
  v16[4] = v5;
  memcpy_0(v16 + 5, v17, v9);
  v18 = v23;
  *a3 = v9 + 20;
  v24 = 0LL;
  *v18 = v16;
LABEL_22:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&v24);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&v21);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&Src);
  return v7;
}
