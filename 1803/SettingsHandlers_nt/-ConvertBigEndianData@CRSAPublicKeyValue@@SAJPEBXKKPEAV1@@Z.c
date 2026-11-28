/*
 * XREFs of ?ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z @ 0x180075E8C
 * Callers:
 *     ?Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z @ 0x180076178 (-Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ??0CRSAPublicKeyValue@@QEAA@XZ @ 0x1800756B0 (--0CRSAPublicKeyValue@@QEAA@XZ.c)
 *     ??1CRSAPublicKeyValue@@QEAA@XZ @ 0x1800756D8 (--1CRSAPublicKeyValue@@QEAA@XZ.c)
 *     ??4CRSAPublicKeyValue@@QEAAAEAV0@AEBV0@@Z @ 0x1800756F8 (--4CRSAPublicKeyValue@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?Base64Encode@?$CStringConvertT@K@@SAJPEBXKKPEAPEAG@Z @ 0x180075B90 (-Base64Encode@-$CStringConvertT@K@@SAJPEBXKKPEAPEAG@Z.c)
 *     ?ReverseBinary@CCryptoApiUtils@@SAJPEAXK@Z @ 0x180076328 (-ReverseBinary@CCryptoApiUtils@@SAJPEAXK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800CF3E0 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 */

__int64 __fastcall CRSAPublicKeyValue::ConvertBigEndianData(
        const void *Src,
        unsigned int a2,
        int a3,
        struct CRSAPublicKeyValue *a4)
{
  size_t v5; // rsi
  void *v7; // rax
  void *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r8d
  int v13; // r8d
  __int64 v14; // rcx
  void *v16; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v17; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int16 *v18; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+70h] [rbp+30h] BYREF

  v19 = a3;
  v5 = a2;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v16);
  CRSAPublicKeyValue::CRSAPublicKeyValue((CRSAPublicKeyValue *)&v17);
  v7 = MemoryAlloc((unsigned int)v5);
  SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v16, v7);
  v8 = v16;
  if ( v16 )
  {
    memcpy_0(v16, Src, v5);
    v11 = CCryptoApiUtils::ReverseBinary(v8, v5);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v11 = CStringConvertT<unsigned long>::Base64Encode((__int64)v8, v5, v12, &v17);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v11 = CCryptoApiUtils::ReverseBinary(&v19, 4u);
        v9 = v11;
        if ( v11 >= 0 )
        {
          LODWORD(v14) = 0;
          if ( !(_BYTE)v19 )
          {
            while ( (unsigned int)v14 < 4 )
            {
              v14 = (unsigned int)(v14 + 1);
              if ( *((_BYTE *)&v19 + v14) )
              {
                if ( (unsigned int)v14 < 4 )
                  goto LABEL_14;
                break;
              }
            }
            v9 = -2147024883;
            goto LABEL_3;
          }
LABEL_14:
          v11 = CStringConvertT<unsigned long>::Base64Encode((__int64)&v19 + (unsigned int)v14, 4 - (int)v14, v13, &v18);
          v9 = v11;
          if ( v11 >= 0 )
          {
            CRSAPublicKeyValue::operator=((__int64)a4, (__int64)&v17);
            goto LABEL_16;
          }
        }
      }
    }
    v10 = (unsigned int)v11;
    goto LABEL_4;
  }
  v9 = -2147024882;
LABEL_3:
  v10 = v9;
LABEL_4:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_16:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  CRSAPublicKeyValue::~CRSAPublicKeyValue((CRSAPublicKeyValue *)&v17);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&v16);
  return v9;
}
