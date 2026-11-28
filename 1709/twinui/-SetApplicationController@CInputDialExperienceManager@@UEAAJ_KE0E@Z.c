/*
 * XREFs of ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x180288630
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180092908 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800F854C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_73c07227c577c762ed0bc6ad1f30a4f2_::operator() @ 0x1802842B8 (_lambda_73c07227c577c762ed0bc6ad1f30a4f2_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18028768C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CInputDialExperienceManager::SetApplicationController(
        CInputDialExperienceManager *this,
        unsigned __int64 menuWindow,
        unsigned __int8 enabledState,
        unsigned __int64 inputSink,
        ...)
{
  wil::ReportingKind v5; // edx
  bool v6; // cl
  unsigned __int64 v7; // r8
  HRESULT v8; // eax
  HRESULT v9; // ebx
  wil::ThreadErrorContext context; // [rsp+50h] [rbp-19h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v13[7]; // [rsp+80h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+57h]
  unsigned __int64 v15; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 v16; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int64 v17; // [rsp+E0h] [rbp+77h] BYREF
  __int64 controllerIsNotNull; // [rsp+E8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+7Fh]
  va_list va1; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va1, inputSink);
  va_start(va, inputSink);
  controllerIsNotNull = va_arg(va1, _QWORD);
  v17 = inputSink;
  v16 = enabledState;
  v15 = menuWindow;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x1F3u,
    "SetApplicationController: menuWindow=0x%08x, enabledState=%d, inputSink=0x%08x, controllerIsNotNull=%d",
    menuWindow,
    enabledState,
    inputSink,
    (unsigned __int8)controllerIsNotNull);
  v13[0] = &v15;
  v13[1] = &v16;
  va_copy((va_list)&v13[2], va);
  v13[3] = this;
  v13[4] = &v17;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 501;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsageToService(v6, v5, v7);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v8 = lambda_73c07227c577c762ed0bc6ad1f30a4f2_::operator()((__int64)v13);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(v8, &context, 0xA60456u, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x209u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v9);
  return (unsigned int)v9;
}
