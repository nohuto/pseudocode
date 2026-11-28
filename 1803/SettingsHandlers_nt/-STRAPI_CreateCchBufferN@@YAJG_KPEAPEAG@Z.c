/*
 * XREFs of ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z @ 0x18024D2F0
 * Callers:
 *     ?Base64Encode@?$CStringConvertT@K@@SAJPEBXKKPEAPEAG@Z @ 0x180075B90 (-Base64Encode@-$CStringConvertT@K@@SAJPEBXKKPEAPEAG@Z.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18024E5C8 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800C4F98 (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800C73F4 (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall STRAPI_CreateCchBufferN(__int16 a1, __int64 a2, unsigned __int16 **a3)
{
  int CchBufferN; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  LOWORD(v8) = a1;
  CchBufferN = SafeCastNumber<unsigned __int64,unsigned long>(a2, &v8);
  v6 = CchBufferN;
  if ( CchBufferN < 0
    || (CchBufferN = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v5, v8, a3),
        v6 = CchBufferN,
        CchBufferN < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(CchBufferN);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
