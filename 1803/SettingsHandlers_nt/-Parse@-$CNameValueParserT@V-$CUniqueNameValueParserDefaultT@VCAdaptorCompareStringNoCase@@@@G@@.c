/*
 * XREFs of ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180250C74
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802511EC (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800CF2A0 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x18024D804 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_18024D804.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180250BB0 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1802516C4 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
        __int16 *a1,
        __int64 a2)
{
  const WCHAR **v4; // rsi
  unsigned int v5; // ebx
  __int16 v6; // ax
  const WCHAR *v7; // r14
  unsigned __int16 *v8; // r8
  const WCHAR *v9; // rdx
  int v10; // eax
  unsigned __int16 *v11; // r8
  int v12; // eax
  int v13; // ecx
  const WCHAR *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  _QWORD v17[2]; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+70h] [rbp+30h] BYREF

  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)&v15);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v17);
  v4 = &v15;
  v5 = 0;
  v18 = 1;
  if ( !a1 )
    goto LABEL_36;
  v6 = *a1;
  if ( *a1 )
  {
    v7 = &PreviousValue;
    while ( 1 )
    {
      if ( v6 == 59 )
      {
        if ( (_DWORD)v16 )
        {
          if ( v4 != v17 )
            goto LABEL_34;
          if ( a1[1] != 59 )
          {
            v8 = (unsigned __int16 *)&PreviousValue;
            v9 = &PreviousValue;
            if ( v17[0] )
              v8 = (unsigned __int16 *)v17[0];
            if ( v15 )
              v9 = v15;
            v10 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(
                    a2,
                    (__int64)v9,
                    v8,
                    &v18);
            v5 = v10;
            if ( v10 < 0 )
            {
LABEL_29:
              v13 = v10;
              goto LABEL_35;
            }
            if ( !v18 )
            {
              v5 = 1;
              goto LABEL_36;
            }
            SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v15);
            v16 = 0LL;
            SP<unsigned short,SP_MEM<unsigned short>>::Reset(v17);
            v17[1] = 0LL;
            v4 = &v15;
            goto LABEL_17;
          }
          ++a1;
LABEL_16:
          v10 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                  (__int64)v4,
                  a1,
                  1u);
          v5 = v10;
          if ( v10 < 0 )
            goto LABEL_29;
        }
      }
      else
      {
        if ( v6 != 61 || v4 != &v15 )
          goto LABEL_16;
        v4 = (const WCHAR **)v17;
      }
LABEL_17:
      v6 = *++a1;
      if ( !*a1 )
      {
        if ( v4 == &v15 )
          break;
        v11 = (unsigned __int16 *)&PreviousValue;
        if ( v17[0] )
          v11 = (unsigned __int16 *)v17[0];
        if ( v15 )
          v7 = v15;
        v12 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, (__int64)v7, v11, &v18);
        v5 = v12;
        if ( v12 < 0 )
        {
          v13 = v12;
          goto LABEL_35;
        }
        if ( !v18 )
          v5 = 1;
        goto LABEL_36;
      }
    }
  }
  if ( (_DWORD)v16 )
  {
LABEL_34:
    v13 = -2147024809;
    v5 = -2147024809;
LABEL_35:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
  }
LABEL_36:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)v17);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)&v15);
  return v5;
}
