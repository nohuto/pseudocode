/*
 * XREFs of ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z @ 0x1805797D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??R_lambda_126f783ed1fbd438c4037ca77487f6da_@@QEBAJXZ @ 0x180579358 (--R_lambda_126f783ed1fbd438c4037ca77487f6da_@@QEBAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180579CEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StorageProviderBanners::ClearAllBanners(StorageProviderBanners *this, const unsigned __int16 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+2Ch] [rbp-24h]
  unsigned int v7[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v8; // [rsp+38h] [rbp-18h]
  const char *v9; // [rsp+40h] [rbp-10h]
  __int16 v10; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  const unsigned __int16 *v12; // [rsp+68h] [rbp+18h] BYREF
  LPCWSTR *v13; // [rsp+70h] [rbp+20h] BYREF

  v12 = a2;
  v13 = &v12;
  *(_QWORD *)v7 = retaddr;
  v8 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v9 = "Clear";
  v10 = 59;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
  v2 = _lambda_126f783ed1fbd438c4037ca77487f6da_::operator()(&v13);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v5,
      (struct wil::ThreadErrorContext *)0xCADC20,
      (__int64)v7);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return v3;
}
