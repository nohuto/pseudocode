/*
 * XREFs of ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18021477C
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802143A0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180219050 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 * Callees:
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800916D0 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180214E64 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x180214FE4 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 */

_DWORD *__fastcall CNameValuePairs::LICENSING_STATUS_INFO::operator=(_DWORD *a1, _DWORD *a2)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = *a2;
  DH_SSTRING::operator=(a1 + 2, a2 + 2);
  DH_SSTRING::operator=(a1 + 4, a2 + 4);
  DH_SSTRING::operator=(a1 + 6, a2 + 6);
  DH_SSTRING::operator=(a1 + 8, a2 + 8);
  DH_SSTRING::operator=(a1 + 10, a2 + 10);
  DH_SSTRING::operator=(a1 + 12, a2 + 12);
  a1[14] = a2[14];
  a1[15] = a2[15];
  a1[16] = a2[16];
  a1[17] = a2[17];
  v5[0] = 0LL;
  v5[1] = 0LL;
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(v5, a2 + 18);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(v5, a1 + 18);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)v5);
  a1[22] = a2[22];
  return a1;
}
