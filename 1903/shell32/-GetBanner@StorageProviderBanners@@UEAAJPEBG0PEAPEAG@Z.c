/*
 * XREFs of ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z @ 0x18054F0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _lambda_f1fe56403a4c9bf3ceb1eeec0c349510_::operator() @ 0x18054EDA0 (_lambda_f1fe56403a4c9bf3ceb1eeec0c349510_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18054F338 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4Repo.c)
 */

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
  wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v4 = lambda_f1fe56403a4c9bf3ceb1eeec0c349510_::operator()((__int64)v9);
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
