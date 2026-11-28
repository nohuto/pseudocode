/*
 * XREFs of ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x1800F14E0
 * Callers:
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800F439C (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800ADC54 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800EF32C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800F3670 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x1800F420C (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F42F0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::FormatV(
        _QWORD *a1,
        size_t *a2,
        char *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rbx
  int v7; // eax
  int v8; // r8d
  int v9; // edi
  unsigned int v10; // r15d
  unsigned __int16 *v11; // r14
  int v12; // r8d
  int v13; // eax
  int v14; // ecx
  unsigned __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  char *v18; // [rsp+30h] [rbp-D0h]
  unsigned __int16 Src[264]; // [rsp+40h] [rbp-C0h] BYREF

  v16 = 0LL;
  v18 = a3;
  v5 = 260;
  v6 = 0LL;
  v17 = 0LL;
  v7 = StringCchVPrintfW(Src, 0x104uLL, a2, a3);
  v9 = v7;
  if ( v7 == -2147024774 )
  {
    v10 = v16;
    do
    {
      v9 = 0;
      if ( v5 )
      {
        if ( (2 * v5) >> 1 == v5 )
        {
          v5 *= 2;
        }
        else
        {
          v9 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v5 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v9);
      if ( v9 < 0 )
        goto LABEL_22;
      v9 = 0;
      if ( v5 )
      {
        if ( (2 * v5) >> 1 == v5 )
        {
          v10 = 2 * v5;
        }
        else
        {
          v9 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v10 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v9);
      if ( v9 < 0 )
        goto LABEL_22;
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v16);
      v11 = (unsigned __int16 *)MemoryAlloc(v10);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v16);
      if ( !v11 )
      {
        v16 = 0LL;
        v9 = -2147024882;
LABEL_22:
        v14 = v9;
        goto LABEL_26;
      }
      v16 = (unsigned __int64)v11;
      v7 = StringCchVPrintfW(v11, v5, a2, v18);
      v9 = v7;
    }
    while ( v7 == -2147024774 );
    if ( v7 < 0 )
      goto LABEL_25;
    v13 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v11, (__int64)&v17, v12);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v9 = 0;
      *a1 = v17;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
      v6 = v17;
    }
  }
  else if ( v7 < 0
         || (v7 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Src, (__int64)a1, v8),
             v9 = v7,
             v7 < 0) )
  {
LABEL_25:
    v14 = v7;
LABEL_26:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v9);
  if ( v6 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v16);
  return (unsigned int)v9;
}
