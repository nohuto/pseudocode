/*
 * XREFs of ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z @ 0x18054EAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _lambda_f1fe56403a4c9bf3ceb1eeec0c349510_::operator() @ 0x18054E7C0 (_lambda_f1fe56403a4c9bf3ceb1eeec0c349510_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18054ED58 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4Repo.c)
 */

__int64 __fastcall StorageProviderBanners::GetBanner(
        StorageProviderBanners *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  bool v4; // dl
  int v5; // eax
  unsigned int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-60h] BYREF
  int v9; // [rsp+2Ch] [rbp-54h]
  _QWORD v10[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v11[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v12; // [rsp+50h] [rbp-30h]
  const char *v13; // [rsp+58h] [rbp-28h]
  __int16 v14; // [rsp+60h] [rbp-20h]
  unsigned __int16 **v15; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  const unsigned __int16 *v17; // [rsp+98h] [rbp+18h] BYREF
  const unsigned __int16 *v18; // [rsp+A0h] [rbp+20h] BYREF

  v18 = a3;
  v17 = a2;
  v15 = a4;
  *a4 = 0LL;
  v10[0] = &v15;
  v10[1] = &v17;
  v10[2] = &v18;
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v13 = "GetCurrentBanner";
  v14 = 72;
  wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v4);
  v5 = lambda_f1fe56403a4c9bf3ceb1eeec0c349510_::operator()((__int64)v10);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0xCADC20,
      (__int64)v11);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  return v6;
}
