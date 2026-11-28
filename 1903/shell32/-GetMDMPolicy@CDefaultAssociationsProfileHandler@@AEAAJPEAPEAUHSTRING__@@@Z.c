/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2C48
 * Callers:
 *     _lambda_170ff30bf344ac34fcb934ff6f6c0218_::operator() @ 0x180115BE8 (_lambda_170ff30bf344ac34fcb934ff6f6c0218_--operator().c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BA9F8 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180066380 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _lambda_0a3cefce1bd196b5c32bee091202ad8e_::operator() @ 0x180115AA0 (_lambda_0a3cefce1bd196b5c32bee091202ad8e_--operator().c)
 */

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
  v10 = 0LL;
  *(_QWORD *)v8 = retaddr;
  v9 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp";
  v11 = 665;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v2 = lambda_0a3cefce1bd196b5c32bee091202ad8e_::operator()(&v5);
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
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService();
  return v3;
}
