/*
 * XREFs of ??0CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x180250AFC
 * Callers:
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180251204 (-Insert@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PE.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::CNameValue(
        Microsoft::WRL::AgileRef *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx

  Microsoft::WRL::AgileRef::AgileRef(a1);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)(v1 + 8));
  return v2;
}
