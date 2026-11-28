/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B7380
 * Callers:
 *     ??R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ @ 0x180125DD8 (--R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803F00C4 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A2C74 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@detai.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??R_lambda_67582a3348066df87fdfa91e54421875_@@QEBAJXZ @ 0x180125C84 (--R_lambda_67582a3348066df87fdfa91e54421875_@@QEBAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::GetMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        HSTRING *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  HSTRING **v5; // [rsp+20h] [rbp-50h] BYREF
  int v6[2]; // [rsp+28h] [rbp-48h] BYREF
  int v7; // [rsp+34h] [rbp-3Ch]
  unsigned int v8[2]; // [rsp+38h] [rbp-38h] BYREF
  const char *v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int16 v11; // [rsp+50h] [rbp-20h]
  HSTRING *v12; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v12 = a2;
  *a2 = 0LL;
  v5 = &v12;
  *(_QWORD *)v8 = retaddr;
  v9 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
  v10 = 0LL;
  v11 = 684;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::GetImpl'::`2'::impl,
    1u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v2 = _lambda_67582a3348066df87fdfa91e54421875_::operator()(&v5);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (int)v6,
      (struct wil::ThreadErrorContext *)0xF153C9,
      (unsigned int)v8,
      (const struct DiagnosticsInfo *)v5);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::GetImpl'::`2'::impl,
    1u);
  return v3;
}
