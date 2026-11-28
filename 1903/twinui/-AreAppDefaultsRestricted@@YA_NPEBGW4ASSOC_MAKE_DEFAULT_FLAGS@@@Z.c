/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803FF280
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803FFF98 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180012A3C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator() @ 0x1800C7654 (_lambda_7aa892a5e7f432f5dc0a84f904ac40cc_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18026F060 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18026F160 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 */

bool __fastcall AreAppDefaultsRestricted(
        const wchar_t *extOrUriScheme,
        wil::ReportingKind makeDefaultFlags,
        unsigned __int64 a3)
{
  HRESULT v3; // eax
  wil::ThreadErrorContext context; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v6[3]; // [rsp+30h] [rbp-40h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  const wchar_t *v9; // [rsp+80h] [rbp+10h] BYREF
  wil::ReportingKind v10; // [rsp+88h] [rbp+18h] BYREF
  unsigned __int8 appDefaultsRestricted; // [rsp+90h] [rbp+20h] BYREF

  v10 = makeDefaultFlags;
  v9 = extOrUriScheme;
  appDefaultsRestricted = 0;
  v6[0] = &v10;
  v6[1] = &v9;
  v6[2] = &appDefaultsRestricted;
  diagnostics.name = 0LL;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  diagnostics.line = 112;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(
    (bool)extOrUriScheme,
    makeDefaultFlags,
    a3);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v3 = lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator()((__int64)v6);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(v3, &context, 0x98CEB1u, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  return appDefaultsRestricted != 0;
}
