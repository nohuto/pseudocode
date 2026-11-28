/*
 * XREFs of ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800C7304
 * Callers:
 *     IsDefaultPKey @ 0x180077788 (IsDefaultPKey.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x1800C70FC (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800C7368 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x1800C94DC (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800CB2C0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18024C3DC (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024CBB8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18024E0C8 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18024E1F0 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024E934 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180250BB0 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 *     ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z @ 0x1802513C4 (-ParseString@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCa.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x1802519D0 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1800C3B70 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800C8608 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
        unsigned __int16 *Src,
        __int64 a2,
        int a3)
{
  int StringCch; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( Src
    && (StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(Src, &v7, a3),
        v5 = StringCch,
        StringCch < 0)
    || (StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(Src),
        v5 = StringCch,
        StringCch < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
