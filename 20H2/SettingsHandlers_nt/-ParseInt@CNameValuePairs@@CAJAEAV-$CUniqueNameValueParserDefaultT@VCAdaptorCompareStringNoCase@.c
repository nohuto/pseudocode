/*
 * XREFs of ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x1802184E8
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180218604 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x180219694 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 *     ??$ConvertString2Number@I@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z @ 0x18021A324 (--$ConvertString2Number@I@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z.c)
 */

__int64 __fastcall CNameValuePairs::ParseInt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v7; // eax
  int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned __int8)CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
                          a1,
                          a2,
                          &v9) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL * v9 + 8);
    if ( !v5 )
    {
LABEL_6:
      v6 = 0;
      goto LABEL_9;
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    goto LABEL_6;
  v7 = CMiscHelpersT<CEmptyType>::ConvertString2Number<unsigned int>(v5, a3);
  v6 = v7;
  if ( v7 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
