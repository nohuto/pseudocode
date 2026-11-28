/*
 * XREFs of IsDefaultPKey @ 0x180077788
 * Callers:
 *     ?SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z @ 0x180076378 (-SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?Base64Decode@?$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z @ 0x180075728 (-Base64Decode@-$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z.c)
 *     ?IsDefaultPKeyHash@@YAJPEAEIPEAH@Z @ 0x180077428 (-IsDefaultPKeyHash@@YAJPEAEIPEAH@Z.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800C6C84 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800C7304 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 */

__int64 __fastcall IsDefaultPKey(_WORD *Src, int *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // esi
  const wchar_t **v8; // r14
  const wchar_t *v9; // rcx
  int v10; // eax
  size_t Size; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 *Buf1; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v14);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&Buf1);
  v4 = 0;
  if ( !Src || !a2 )
  {
    v5 = 2147942487LL;
    v4 = -2147024809;
    goto LABEL_18;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( Src[v6] );
  if ( (_DWORD)v6 != 29 )
  {
    v10 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Src);
    v4 = v10;
    if ( v10 >= 0 )
    {
      v10 = CStringConvertT<unsigned long>::Base64Decode(v14, &Buf1, &Size);
      v4 = v10;
      if ( v10 >= 0 )
      {
        v10 = IsDefaultPKeyHash(Buf1, (unsigned int)Size, a2);
        v4 = v10;
        if ( v10 >= 0 )
          goto LABEL_19;
      }
    }
    v5 = (unsigned int)v10;
LABEL_18:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_19;
  }
  v7 = 0;
  v8 = (const wchar_t **)off_18029FFC0;
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 )
    {
      if ( *v9 && !_wcsicmp(v9, Src) )
        break;
    }
    ++v7;
    v8 += 3;
    if ( v7 >= 0x6A7 )
    {
      *a2 = 0;
      goto LABEL_19;
    }
  }
  *a2 = 1;
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&Buf1);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v14);
  return v4;
}
