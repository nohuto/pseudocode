/*
 * XREFs of ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180215EB4
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180211C50 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180215D98 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 *     ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z @ 0x180215E0C (-ParseString@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCa.c)
 *     ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802160B4 (-ParseNotificationID@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompare.c)
 *     ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180216400 (-ParseLicenseState@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareSt.c)
 *     ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180216510 (-ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompa.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18021672C (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18021705C (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180217464 (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall CNameValuePairs::ParsePolicy(CNameValuePairs *this, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  int v7; // eax
  void *v8; // rdi
  HANDLE ProcessHeap; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-10h] BYREF
  LPVOID lpMem; // [rsp+28h] [rbp-8h]

  v11[0] = 0;
  v11[1] = 0;
  lpMem = 0LL;
  memset_0(this, 0, 0x88uLL);
  CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
    v11,
    0LL);
  v4 = CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(a2, v11);
  v5 = v4;
  if ( v4 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 < 0 )
  {
    v6 = v5;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_20;
  }
  v7 = CNameValuePairs::ParseLicenseState(this, v11);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseNotificationID(this, v11);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString((__int64)v11, (__int64)L"GraceEndDate", (_QWORD *)this + 5);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString((__int64)v11, (__int64)L"SkuId", (_QWORD *)this + 3);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseInt((__int64)v11, (__int64)L"LastConsumptionReason", (__int64)this + 52);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString((__int64)v11, (__int64)L"LicenseExpirationDate", (_QWORD *)this + 7);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseInt((__int64)v11, (__int64)L"LastValidationError", (__int64)this + 64);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString((__int64)v11, (__int64)L"KernelTimebombDate", (_QWORD *)this + 9);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString((__int64)v11, (__int64)L"PartialProductKey", (_QWORD *)this + 10);
  v5 = v7;
  if ( v7 < 0
    || (v7 = CNameValuePairs::ParseString((__int64)v11, (__int64)L"ProductKeyType", (_QWORD *)this + 11), v5 = v7, v7 < 0)
    || (v7 = CNameValuePairs::ParseUxDifferentiator(this, v11), v5 = v7, v7 < 0)
    || (v7 = CNameValuePairs::ParseVLActivationOrder(this, v11), v5 = v7, v7 < 0) )
  {
LABEL_7:
    v6 = v7;
    goto LABEL_5;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v5 = 0;
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
    v11,
    0LL);
  v8 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  return (unsigned int)v5;
}
