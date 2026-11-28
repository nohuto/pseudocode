/*
 * XREFs of ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x18027C5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180012A3C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18026F060 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator() @ 0x180277798 (_lambda_0e9951a5d05d12b80bb9d1938c04388c_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18027B664 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@C.c)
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
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1F0u,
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
  diagnostics.line = 498;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsageToService(v6, v5, v7);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v8 = lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator()((__int64)v13);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(v8, &context, 0xA60456u, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x206u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v9);
  return (unsigned int)v9;
}
