/*
 * XREFs of ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x18028A240
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180092908 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800F854C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_57961df07f825bf00954f17a4cb88bbe_::operator() @ 0x1802841E8 (_lambda_57961df07f825bf00954f17a4cb88bbe_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180287630 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@w.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::SuppressMenu(
        CInputDialExperienceManager *this,
        unsigned __int64 menuWindow,
        unsigned __int8 isMenuSuppressed,
        unsigned __int64 inputSink)
{
  wil::ReportingKind v5; // edx
  bool v6; // cl
  unsigned __int64 v7; // r8
  HRESULT v8; // eax
  HRESULT v9; // ebx
  wil::ThreadErrorContext context; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v12[4]; // [rsp+60h] [rbp-1h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+80h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned __int64 v15; // [rsp+D0h] [rbp+6Fh] BYREF
  unsigned __int8 v16; // [rsp+D8h] [rbp+77h] BYREF
  unsigned __int64 v17; // [rsp+E0h] [rbp+7Fh] BYREF

  v17 = inputSink;
  v16 = isMenuSuppressed;
  v15 = menuWindow;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x1BDu,
    "SuppressMenu: menuWindow=0x%08x, isMenuSuppressed=%d, inputSink=0x%08x",
    menuWindow,
    isMenuSuppressed,
    inputSink);
  v12[0] = &v15;
  v12[1] = &v16;
  v12[2] = this;
  v12[3] = &v17;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 447;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsageToService(v6, v5, v7);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v8 = lambda_57961df07f825bf00954f17a4cb88bbe_::operator()((__int64)v12);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(v8, &context, 0x7AD39Bu, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1D5u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v9);
  return (unsigned int)v9;
}
