/*
 * XREFs of ?Base64Decode@?$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z @ 0x180075728
 * Callers:
 *     ?GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z @ 0x180075FBC (-GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z.c)
 *     IsDefaultPKey @ 0x180077788 (IsDefaultPKey.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?Base64Decode@?$CStringConvertT@K@@SAJPEBGKPEAEPEAK@Z @ 0x180075810 (-Base64Decode@-$CStringConvertT@K@@SAJPEBGKPEAEPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800CF3E0 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 */

__int64 __fastcall CStringConvertT<unsigned long>::Base64Decode(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // r15d
  int v9; // eax
  void *v10; // rax
  __int64 v11; // rbp
  unsigned __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v14);
  if ( a1 && a2 && a3 )
  {
    v8 = *(_DWORD *)(a1 - 4);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    LODWORD(v13) = 0;
    v9 = CStringConvertT<unsigned long>::Base64Decode(a1, v8, 0LL, &v13);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v10 = MemoryAlloc((unsigned int)v13);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v14, v10);
      v11 = v14;
      if ( !v14 )
      {
        v7 = -2147024882;
        v6 = 2147942414LL;
        goto LABEL_3;
      }
      v9 = CStringConvertT<unsigned long>::Base64Decode(a1, v8, v14, &v13);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v14 = 0LL;
        *a3 = v13;
        *a2 = v11;
        goto LABEL_12;
      }
    }
    v6 = (unsigned int)v9;
  }
  else
  {
    v6 = 2147942487LL;
    v7 = -2147024809;
  }
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&v14);
  return v7;
}
