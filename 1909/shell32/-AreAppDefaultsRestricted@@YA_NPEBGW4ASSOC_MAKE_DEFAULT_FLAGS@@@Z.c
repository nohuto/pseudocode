/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180069A88
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1800699F4 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800489EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator() @ 0x180117B9C (_lambda_7aa892a5e7f432f5dc0a84f904ac40cc_--operator().c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, int a2)
{
  bool v2; // dl
  int v3; // eax
  int v5[2]; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+2Ch] [rbp-44h]
  _QWORD v7[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v8[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]
  __int16 v11; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v13; // [rsp+80h] [rbp+10h] BYREF
  int v14; // [rsp+88h] [rbp+18h] BYREF
  char v15; // [rsp+90h] [rbp+20h] BYREF

  v14 = a2;
  v13 = a1;
  v15 = 0;
  v7[0] = &v14;
  v7[1] = &v13;
  v7[2] = &v15;
  v10 = 0LL;
  *(_QWORD *)v8 = retaddr;
  v9 = "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  v11 = 112;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5, v2);
  v3 = lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator()(v7);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (int)v5,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (unsigned int)v8,
      *(const struct DiagnosticsInfo **)v5);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return v15 != 0;
}
