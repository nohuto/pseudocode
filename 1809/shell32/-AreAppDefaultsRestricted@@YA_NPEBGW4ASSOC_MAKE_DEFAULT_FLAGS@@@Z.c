/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18002F0E0
 * Callers:
 *     UserAssocSet @ 0x18002EC50 (UserAssocSet.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BA2BC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _lambda_b4a4ae12222a4a32054e364abdbea9fc_::operator() @ 0x18011C424 (_lambda_b4a4ae12222a4a32054e364abdbea9fc_--operator().c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, int a2)
{
  int v2; // eax
  int v4[2]; // [rsp+20h] [rbp-60h] BYREF
  int v5; // [rsp+2Ch] [rbp-54h]
  _QWORD v6[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v7[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  __int16 v10; // [rsp+60h] [rbp-20h]
  char v11; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v13; // [rsp+90h] [rbp+10h] BYREF
  int v14; // [rsp+98h] [rbp+18h] BYREF

  v14 = a2;
  v13 = a1;
  v11 = 0;
  v6[0] = &v14;
  v6[1] = &v13;
  v6[2] = &v11;
  v9 = 0LL;
  *(_QWORD *)v7 = retaddr;
  v8 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp";
  v10 = 732;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4);
  v2 = lambda_b4a4ae12222a4a32054e364abdbea9fc_::operator()(v6);
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (int)v4,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (unsigned int)v7,
      *(const struct DiagnosticsInfo **)v4);
  if ( *(_QWORD *)v4 )
    *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v5;
  return v11 != 0;
}
