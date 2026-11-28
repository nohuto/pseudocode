/*
 * XREFs of ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800CBC60
 * Callers:
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180031960 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Reset@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@AEAAJXZ @ 0x180076274 (-Reset@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@AEAAJXZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800C6C84 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C6D70 (--_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x1800C70FC (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800C7368 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800CB2C0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x1800CF5F0 (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800CFCE0 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800CFE98 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18024C93C (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18024C968 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??4CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAAEAU01@AEBU01@@Z @ 0x18024D67C (--4CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18024E1F0 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x18024EAA4 (-Insert@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@V.c)
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x18024F9D4 (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802507B0 (-Insert@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PE.c)
 *     ?Insert@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z @ 0x1802508D8 (-Insert@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x1802519D0 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x1800CBBB4 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 */

__int64 __fastcall SH<unsigned short *,SH_SSTRING>::Reset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v2);
    *a1 = 0LL;
  }
  return result;
}
