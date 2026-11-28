/*
 * XREFs of ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F84C0
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800F8680 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$1 @ 0x1800F8795 (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$1.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800F87A8 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     _CLicensingMappings::GetLicensingInformation_::_1_::dtor$0 @ 0x1800F8A51 (_CLicensingMappings--GetLicensingInformation_--_1_--dtor$0.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18021E240 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18021E9D0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180222654 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F42C8 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F42F0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1800F8FC4 (-SetSize@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 */

void __fastcall CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO(
        CNameValuePairs::LICENSING_STATUS_INFO *this)
{
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::SetSize(
    (char *)this + 72,
    0LL);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)this + 10);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 6);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 5);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 4);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 3);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 2);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 1);
}
