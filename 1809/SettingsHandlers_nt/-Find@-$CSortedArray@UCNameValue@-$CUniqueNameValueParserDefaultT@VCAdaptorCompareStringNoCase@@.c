/*
 * XREFs of ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x180250DFC
 * Callers:
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z @ 0x1802511CC (-GetValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z.c)
 *     ?InsertNew@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEAH1@Z @ 0x1802514F0 (-InsertNew@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoC.c)
 * Callees:
 *     ?Compare@?$CAdaptorCompareStringNoCase@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBG@@SAHPEBG0@Z @ 0x180250DCC (-Compare@-$CAdaptorCompareStringNoCase@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCom.c)
 *     ?LowerBound@?$CSortAlgorithmsT@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@VCAdaptorCompareStringNoCase@@@@SAHPEBGAEBV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@@Z @ 0x180251580 (-LowerBound@-$CSortAlgorithmsT@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStri.c)
 */

bool __fastcall CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
        __int64 a1,
        const wchar_t *a2,
        _DWORD *a3)
{
  int v3; // esi
  __int64 v5; // r14
  int v7; // eax
  int v8; // edi
  bool result; // al
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]

  v3 = *(_DWORD *)(a1 + 4);
  v5 = *(_QWORD *)(a1 + 8);
  v10 = v5;
  v11 = v3;
  if ( v3 )
  {
    v7 = CSortAlgorithmsT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CIteratorDefault<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,CPoliciesDefault>,CAdaptorCompareStringNoCase>::LowerBound(
           a2,
           &v10);
    v8 = v7;
    result = v7 < v3
          && CAdaptorCompareStringNoCase<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *>::Compare(
               a2,
               *(const wchar_t **)(v5 + 16LL * v7)) >= 0;
    if ( a3 )
      *a3 = v8;
  }
  else
  {
    result = 0;
    if ( a3 )
      *a3 = 0;
  }
  return result;
}
