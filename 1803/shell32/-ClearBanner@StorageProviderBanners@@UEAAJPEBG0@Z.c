/*
 * XREFs of ?ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z @ 0x1804D0F60
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_1c66219a59d2cf0a70f2a9e19750017b_::operator() @ 0x1804D09C4 (_lambda_1c66219a59d2cf0a70f2a9e19750017b_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804D1354 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4Repo.c)
 */

__int64 __fastcall StorageProviderBanners::ClearBanner(
        StorageProviderBanners *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  bool v3; // dl
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+2Ch] [rbp-34h]
  _QWORD v9[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v10[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v11; // [rsp+48h] [rbp-18h]
  const char *v12; // [rsp+50h] [rbp-10h]
  __int16 v13; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  const unsigned __int16 *v15; // [rsp+78h] [rbp+18h] BYREF
  const unsigned __int16 *v16; // [rsp+80h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  v9[0] = &v15;
  v9[1] = &v16;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v12 = "Remove";
  v13 = 45;
  wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v3);
  v4 = lambda_1c66219a59d2cf0a70f2a9e19750017b_::operator()((__int64)v9);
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
