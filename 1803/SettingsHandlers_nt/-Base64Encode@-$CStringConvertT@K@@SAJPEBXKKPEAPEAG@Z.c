/*
 * XREFs of ?Base64Encode@?$CStringConvertT@K@@SAJPEBXKKPEAPEAG@Z @ 0x180075B90
 * Callers:
 *     ?ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z @ 0x180075E8C (-ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z.c)
 *     ?SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z @ 0x180076378 (-SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?Base64EncodeEx@?$CStringConvertT@K@@SAJPEBEKKPEAGPEAK@Z @ 0x180075C60 (-Base64EncodeEx@-$CStringConvertT@K@@SAJPEBEKKPEAGPEAK@Z.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800C6C84 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z @ 0x18024D2F0 (-STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z.c)
 */

__int64 __fastcall CStringConvertT<unsigned long>::Base64Encode(__int64 a1, int a2, int a3, unsigned __int16 **a4)
{
  int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  unsigned __int16 v11; // cx
  int v12; // r8d
  unsigned __int16 *v13; // r14
  unsigned __int16 *v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(v16) = a3;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v15);
  if ( a1 && a2 && a4 )
  {
    LODWORD(v16) = 0;
    v10 = CStringConvertT<unsigned long>::Base64EncodeEx(a1, a2, v7, 0, (__int64)&v16);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v10 = STRAPI_CreateCchBufferN(v11, (unsigned int)v16, &v15);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v13 = v15;
        v10 = CStringConvertT<unsigned long>::Base64EncodeEx(a1, a2, v12, (_DWORD)v15, (__int64)&v16);
        v9 = v10;
        if ( v10 >= 0 )
        {
          v15 = 0LL;
          *a4 = v13;
          goto LABEL_11;
        }
      }
    }
    v8 = (unsigned int)v10;
  }
  else
  {
    v8 = 2147942487LL;
    v9 = -2147024809;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v15);
  return v9;
}
