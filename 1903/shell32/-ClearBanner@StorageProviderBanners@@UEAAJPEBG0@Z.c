/*
 * XREFs of ?ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z @ 0x18054EF70
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_456cb93310751939e7c1044dd45b313c_::operator() @ 0x18054E96C (_lambda_456cb93310751939e7c1044dd45b313c_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18054F338 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4Repo.c)
 */

__int64 __fastcall StorageProviderBanners::ClearBanner(
        StorageProviderBanners *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+2Ch] [rbp-34h]
  _QWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v9[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v10; // [rsp+48h] [rbp-18h]
  const char *v11; // [rsp+50h] [rbp-10h]
  __int16 v12; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  const unsigned __int16 *v14; // [rsp+78h] [rbp+18h] BYREF
  const unsigned __int16 *v15; // [rsp+80h] [rbp+20h] BYREF

  v15 = a3;
  v14 = a2;
  v8[0] = &v14;
  v8[1] = &v15;
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v11 = "Remove";
  v12 = 45;
  wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v3 = lambda_456cb93310751939e7c1044dd45b313c_::operator()((__int64)v8);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0xCADC20,
      (__int64)v9);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return v4;
}
