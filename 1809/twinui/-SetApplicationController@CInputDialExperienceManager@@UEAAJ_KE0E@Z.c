/*
 * XREFs of ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x18025F900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800692C0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800AA144 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator() @ 0x18025B04C (_lambda_0e9951a5d05d12b80bb9d1938c04388c_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18025E984 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CInputDialExperienceManager::SetApplicationController(
        CInputDialExperienceManager *this,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        ...)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  int v9; // ebx
  int v11[2]; // [rsp+50h] [rbp-19h] BYREF
  int v12; // [rsp+5Ch] [rbp-Dh]
  unsigned int v13[2]; // [rsp+60h] [rbp-9h] BYREF
  const char *v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+70h] [rbp+7h]
  __int16 v16; // [rsp+78h] [rbp+Fh]
  __int64 *v17[7]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  __int64 v19; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 v20; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+7Fh]
  va_list va1; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v22 = va_arg(va1, _QWORD);
  v21 = a4;
  v20 = a3;
  v19 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1F0u,
    "SetApplicationController: menuWindow=0x%08x, enabledState=%d, inputSink=0x%08x, controllerIsNotNull=%d",
    a2,
    a3,
    a4,
    (unsigned __int8)v22);
  v17[0] = &v19;
  v17[1] = (__int64 *)&v20;
  va_copy((va_list)&v17[2], va);
  v17[3] = (__int64 *)this;
  v17[4] = &v21;
  *(_QWORD *)v13 = retaddr;
  v14 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v15 = 0LL;
  v16 = 498;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsageToService(v6, v5, v7);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v8 = lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator()(v17);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (__int64)v11,
      (struct wil::ThreadErrorContext *)0xA60456,
      (__int64)v13);
  if ( *(_QWORD *)v11 )
    *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x206,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
