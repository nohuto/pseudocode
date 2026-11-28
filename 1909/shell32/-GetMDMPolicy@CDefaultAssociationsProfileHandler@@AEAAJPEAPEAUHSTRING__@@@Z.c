/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180047DA8
 * Callers:
 *     _lambda_70fa842abc462ac3153f74ccca7336b1_::operator() @ 0x180115440 (_lambda_70fa842abc462ac3153f74ccca7336b1_--operator().c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BA384 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AED00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _lambda_765b5454af62cdce4094ed509fddfdbf_::operator() @ 0x18011550C (_lambda_765b5454af62cdce4094ed509fddfdbf_--operator().c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::GetMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        HSTRING *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  HSTRING **v6; // [rsp+20h] [rbp-50h] BYREF
  int v7[2]; // [rsp+28h] [rbp-48h] BYREF
  int v8; // [rsp+34h] [rbp-3Ch]
  unsigned int v9[2]; // [rsp+38h] [rbp-38h] BYREF
  const char *v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  __int16 v12; // [rsp+50h] [rbp-20h]
  HSTRING *v13; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v13 = a2;
  *a2 = 0LL;
  v6 = &v13;
  v11 = 0LL;
  *(_QWORD *)v9 = retaddr;
  v10 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp";
  v12 = 676;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v2 = lambda_765b5454af62cdce4094ed509fddfdbf_::operator()(&v6);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (int)v7,
      (struct wil::ThreadErrorContext *)0xF153C9,
      (unsigned int)v9,
      (const struct DiagnosticsInfo *)v6);
  v4 = *(_QWORD *)v7;
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService(v4);
  return v3;
}
