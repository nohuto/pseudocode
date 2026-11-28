/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180404450
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180405168 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005C9C8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator() @ 0x1800CBFB0 (_lambda_7aa892a5e7f432f5dc0a84f904ac40cc_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18026DE18 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18026DF18 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  int v4; // eax
  int v6[2]; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+2Ch] [rbp-44h]
  _QWORD v8[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v9[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp-18h]
  __int16 v12; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v14; // [rsp+80h] [rbp+10h] BYREF
  int v15; // [rsp+88h] [rbp+18h] BYREF
  char v16; // [rsp+90h] [rbp+20h] BYREF

  v15 = a2;
  v14 = a1;
  v16 = 0;
  v8[0] = &v15;
  v8[1] = &v14;
  v8[2] = &v16;
  v11 = 0LL;
  *(_QWORD *)v9 = retaddr;
  v10 = "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  v12 = 112;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(a1, a2, a3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, v3);
  v4 = lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator()((__int64)v8);
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (__int64)v9);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return v16 != 0;
}
