/*
 * XREFs of ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x1802175E4
 * Callers:
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18021705C (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18008D9D4 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008DA98 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x180216F44 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x18021790C (--1CNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ.c)
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180217A7C (-Insert@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PE.c)
 */

__int64 __fastcall CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(
        __int64 a1,
        _WORD *a2,
        _WORD *a3,
        _DWORD *a4)
{
  void *v6; // rsi
  int StringCch; // eax
  int v9; // ebx
  int Internal; // eax
  unsigned int v11; // edx
  char v12; // si
  int v13; // eax
  unsigned int v14; // edi
  __int128 v16; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+58h] [rbp+28h] BYREF

  v6 = a2;
  v16 = 0LL;
  if ( !a2 )
  {
LABEL_4:
    StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                  v6,
                  (unsigned int)a2,
                  &v16);
    v9 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_6;
    goto LABEL_5;
  }
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(a2, &v17);
  v9 = StringCch;
  if ( StringCch >= 0 )
  {
    LODWORD(a2) = v17;
    goto LABEL_4;
  }
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v9 < 0 )
    goto LABEL_7;
  if ( a3 )
  {
    Internal = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(a3, &v17);
    v9 = Internal;
    if ( Internal < 0 )
    {
LABEL_13:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
      goto LABEL_14;
    }
    v11 = v17;
  }
  else
  {
    v11 = 0;
  }
  Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
               a3,
               v11,
               (_QWORD *)&v16 + 1);
  v9 = Internal;
  if ( Internal < 0 )
    goto LABEL_13;
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v9 >= 0 )
  {
    v9 = 0;
    v12 = CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
            a1,
            (const wchar_t *)v16,
            (int *)&v17);
    if ( v12
      || (v13 = CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Insert(
                  a1,
                  v17,
                  &v16),
          v9 = v13,
          v13 >= 0) )
    {
      v14 = v12 == 0;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
      v14 = v17;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    if ( v9 >= 0 )
    {
      if ( v14 )
      {
        *a4 = 1;
        goto LABEL_23;
      }
      v9 = -2147024809;
    }
  }
LABEL_7:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue(&v16);
  return (unsigned int)v9;
}
