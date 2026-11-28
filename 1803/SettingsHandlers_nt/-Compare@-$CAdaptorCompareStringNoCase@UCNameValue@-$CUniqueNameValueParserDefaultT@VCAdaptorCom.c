/*
 * XREFs of ?Compare@?$CAdaptorCompareStringNoCase@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBG@@SAHPEBG0@Z @ 0x1802503A0
 * Callers:
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x1802503C4 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 *     ?LowerBound@?$CSortAlgorithmsT@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@VCAdaptorCompareStringNoCase@@@@SAHPEBGAEBV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@@Z @ 0x180250B34 (-LowerBound@-$CSortAlgorithmsT@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStri.c)
 * Callees:
 *     <none>
 */

int __fastcall CAdaptorCompareStringNoCase<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *>::Compare(
        const wchar_t *a1,
        const wchar_t *a2)
{
  if ( a1 == a2 )
    return 0;
  if ( !a2 )
    a2 = (const wchar_t *)&PreviousValue;
  if ( !a1 )
    a1 = (const wchar_t *)&PreviousValue;
  return _wcsicmp(a1, a2);
}
