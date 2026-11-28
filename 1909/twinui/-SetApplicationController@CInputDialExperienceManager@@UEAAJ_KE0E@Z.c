/*
 * XREFs of ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x18027B3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005C9C8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18026DE18 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator() @ 0x180276578 (_lambda_0e9951a5d05d12b80bb9d1938c04388c_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18027A444 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@C.c)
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
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ebx
  int v12[2]; // [rsp+50h] [rbp-19h] BYREF
  int v13; // [rsp+5Ch] [rbp-Dh]
  unsigned int v14[2]; // [rsp+60h] [rbp-9h] BYREF
  const char *v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  __int16 v17; // [rsp+78h] [rbp+Fh]
  __int64 *v18[7]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  __int64 v20; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 v21; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v22; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+7Fh]
  va_list va1; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v23 = va_arg(va1, _QWORD);
  v22 = a4;
  v21 = a3;
  v20 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1F0u,
    "SetApplicationController: menuWindow=0x%08x, enabledState=%d, inputSink=0x%08x, controllerIsNotNull=%d",
    a2,
    a3,
    a4,
    (unsigned __int8)v23);
  v18[0] = &v20;
  v18[1] = (__int64 *)&v21;
  va_copy((va_list)&v18[2], va);
  v18[3] = (__int64 *)this;
  v18[4] = &v22;
  *(_QWORD *)v14 = retaddr;
  v15 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v16 = 0LL;
  v17 = 498;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsageToService(v6, v5, v7);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12, v8);
  v9 = lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator()(v18);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v9,
      (__int64)v12,
      (struct wil::ThreadErrorContext *)0xA60456,
      (__int64)v14);
  if ( *(_QWORD *)v12 )
    *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x206,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
