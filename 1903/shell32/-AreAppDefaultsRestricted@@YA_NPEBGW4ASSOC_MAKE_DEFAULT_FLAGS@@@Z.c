/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180032170
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180032210 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800A394C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator() @ 0x1801185C8 (_lambda_7aa892a5e7f432f5dc0a84f904ac40cc_--operator().c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, int a2)
{
  int v2; // eax
  int v4[2]; // [rsp+20h] [rbp-50h] BYREF
  int v5; // [rsp+2Ch] [rbp-44h]
  _QWORD v6[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v7[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v8; // [rsp+50h] [rbp-20h]
  __int64 v9; // [rsp+58h] [rbp-18h]
  __int16 v10; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v12; // [rsp+80h] [rbp+10h] BYREF
  int v13; // [rsp+88h] [rbp+18h] BYREF
  char v14; // [rsp+90h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  v14 = 0;
  v6[0] = &v13;
  v6[1] = &v12;
  v6[2] = &v14;
  v9 = 0LL;
  *(_QWORD *)v7 = retaddr;
  v8 = "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  v10 = 112;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4);
  v2 = lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator()(v6);
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (int)v4,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (unsigned int)v7,
      *(const struct DiagnosticsInfo **)v4);
  if ( *(_QWORD *)v4 )
    *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v5;
  return v14 != 0;
}
