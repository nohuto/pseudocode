/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1800BDE64
 * Callers:
 *     UserAssocSet @ 0x1800BD674 (UserAssocSet.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009BF70 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _lambda_d21b0a7bfc47090a11c8e83779f3f4d1_::operator() @ 0x1800E96DC (_lambda_d21b0a7bfc47090a11c8e83779f3f4d1_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, int a2)
{
  bool v2; // dl
  int v3; // eax
  int v5[2]; // [rsp+20h] [rbp-60h] BYREF
  int v6; // [rsp+2Ch] [rbp-54h]
  _QWORD v7[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v8[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int16 v11; // [rsp+60h] [rbp-20h]
  char v12; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v14; // [rsp+90h] [rbp+10h] BYREF
  int v15; // [rsp+98h] [rbp+18h] BYREF

  v15 = a2;
  v14 = a1;
  v12 = 0;
  v7[0] = &v15;
  v7[1] = &v14;
  v7[2] = &v12;
  v10 = 0LL;
  *(_QWORD *)v8 = retaddr;
  v9 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp";
  v11 = 709;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5, v2);
  v3 = lambda_d21b0a7bfc47090a11c8e83779f3f4d1_::operator()(v7);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (int)v5,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (unsigned int)v8,
      *(const struct DiagnosticsInfo **)v5);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return v12 != 0;
}
