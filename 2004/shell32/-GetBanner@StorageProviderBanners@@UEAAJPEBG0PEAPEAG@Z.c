/*
 * XREFs of ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z @ 0x1805799D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??R_lambda_098fcc95bb26878c1a4d5adc135c4163_@@QEBAJXZ @ 0x180579214 (--R_lambda_098fcc95bb26878c1a4d5adc135c4163_@@QEBAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180579CEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StorageProviderBanners::GetBanner(
        StorageProviderBanners *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-60h] BYREF
  int v8; // [rsp+2Ch] [rbp-54h]
  _QWORD v9[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v10[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v11; // [rsp+50h] [rbp-30h]
  const char *v12; // [rsp+58h] [rbp-28h]
  __int16 v13; // [rsp+60h] [rbp-20h]
  unsigned __int16 **v14; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  const unsigned __int16 *v16; // [rsp+98h] [rbp+18h] BYREF
  const unsigned __int16 *v17; // [rsp+A0h] [rbp+20h] BYREF

  v17 = a3;
  v16 = a2;
  v14 = a4;
  *a4 = 0LL;
  v9[0] = &v14;
  v9[1] = &v16;
  v9[2] = &v17;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v12 = "GetCurrentBanner";
  v13 = 72;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v4 = _lambda_098fcc95bb26878c1a4d5adc135c4163_::operator()((__int64)v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0xCADC20,
      (__int64)v10);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  return v5;
}
