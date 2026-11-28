/*
 * XREFs of ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z @ 0x18054CC30
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_8c0f8d621c91c98c91e602082d5770a2_::operator() @ 0x18054C988 (_lambda_8c0f8d621c91c98c91e602082d5770a2_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18054D098 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4Repo.c)
 */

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
  wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
  v2 = lambda_8c0f8d621c91c98c91e602082d5770a2_::operator()(&v13);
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
