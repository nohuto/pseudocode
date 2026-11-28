/*
 * XREFs of ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18021E728
 * Callers:
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x180220A6C (-Insert@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@V.c)
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180222910 (-Insert@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PE.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F42C8 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

__int64 *__fastcall DH_SSTRING::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx

  v2 = *a2;
  *a2 = 0LL;
  SH<unsigned short *,SH_SSTRING>::Reset(a1);
  *a1 = v2;
  return a1;
}
