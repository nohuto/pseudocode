/*
 * XREFs of ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802511EC
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024CBB8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180250C74 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180250E34 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 *     ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180250E74 (-ParseLicenseState@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareSt.c)
 *     ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180250F40 (-ParseNotificationID@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompare.c)
 *     ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z @ 0x1802513C4 (-ParseString@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCa.c)
 *     ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180251404 (-ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompa.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802515B0 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1802516C4 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802516E4 (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 */

__int64 __fastcall CNameValuePairs::ParsePolicy(CNameValuePairs *this, unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  int v7; // eax
  _DWORD v9[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h] BYREF

  v9[0] = 0;
  v9[1] = 0;
  v10 = 0LL;
  memset_0(this, 0, 0x88uLL);
  CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
    v9,
    0LL);
  v4 = CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
         (__int16 *)a2,
         (__int64)v9);
  v5 = v4;
  if ( v4 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 >= 0 )
  {
    v7 = CNameValuePairs::ParseLicenseState((__int64)this, (__int64)v9);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = CNameValuePairs::ParseNotificationID((__int64)this, (__int64)v9);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = CNameValuePairs::ParseString(v9, L"GraceEndDate", (char *)this + 40);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v7 = CNameValuePairs::ParseString(v9, L"SkuId", (char *)this + 24);
          v5 = v7;
          if ( v7 >= 0 )
          {
            v7 = CNameValuePairs::ParseInt((__int64)v9, L"LastConsumptionReason", (unsigned int *)this + 13);
            v5 = v7;
            if ( v7 >= 0 )
            {
              v7 = CNameValuePairs::ParseString(v9, L"LicenseExpirationDate", (char *)this + 56);
              v5 = v7;
              if ( v7 >= 0 )
              {
                v7 = CNameValuePairs::ParseInt((__int64)v9, L"LastValidationError", (unsigned int *)this + 16);
                v5 = v7;
                if ( v7 >= 0 )
                {
                  v7 = CNameValuePairs::ParseString(v9, L"KernelTimebombDate", (char *)this + 72);
                  v5 = v7;
                  if ( v7 >= 0 )
                  {
                    v7 = CNameValuePairs::ParseString(v9, L"PartialProductKey", (char *)this + 80);
                    v5 = v7;
                    if ( v7 >= 0 )
                    {
                      v7 = CNameValuePairs::ParseString(v9, L"ProductKeyType", (char *)this + 88);
                      v5 = v7;
                      if ( v7 >= 0 )
                      {
                        v7 = CNameValuePairs::ParseUxDifferentiator(this, v9);
                        v5 = v7;
                        if ( v7 >= 0 )
                        {
                          v7 = CNameValuePairs::ParseVLActivationOrder(this, v9);
                          v5 = v7;
                          if ( v7 >= 0 )
                          {
                            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
                            v5 = 0;
                            goto LABEL_20;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v6 = v7;
  }
  else
  {
    v6 = v5;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
    v9,
    0LL);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v10);
  return (unsigned int)v5;
}
