/*
 * XREFs of ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800CFE40
 * Callers:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1800CE8EC (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x1800D74C4 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?SleepForRemainder@CLicensingPage@@SAX_K@Z @ 0x1800DB568 (-SleepForRemainder@CLicensingPage@@SAX_K@Z.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18024DB18 (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18024EDEC (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SafeCastNumber<unsigned __int64,unsigned long>(__int64 a1, _DWORD *a2)
{
  int v3; // edi
  unsigned int v4; // ebx

  v3 = a1;
  if ( a1 == (unsigned int)a1 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v4 = 0;
    *a2 = v3;
  }
  else
  {
    v4 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
