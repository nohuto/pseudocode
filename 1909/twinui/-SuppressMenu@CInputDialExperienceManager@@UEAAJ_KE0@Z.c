/*
 * XREFs of ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x18027D350
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005C9C8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18026DE18 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_12f292ff43beb7817141499a592d063c_::operator() @ 0x180276620 (_lambda_12f292ff43beb7817141499a592d063c_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18027A3E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@w.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::SuppressMenu(
        CInputDialExperienceManager *this,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ebx
  int v12[2]; // [rsp+50h] [rbp-11h] BYREF
  int v13; // [rsp+5Ch] [rbp-5h]
  __int64 *v14[4]; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v15[2]; // [rsp+80h] [rbp+1Fh] BYREF
  const char *v16; // [rsp+88h] [rbp+27h]
  __int64 v17; // [rsp+90h] [rbp+2Fh]
  __int16 v18; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v20; // [rsp+D0h] [rbp+6Fh] BYREF
  unsigned __int8 v21; // [rsp+D8h] [rbp+77h] BYREF
  __int64 v22; // [rsp+E0h] [rbp+7Fh] BYREF

  v22 = a4;
  v21 = a3;
  v20 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1BAu,
    "SuppressMenu: menuWindow=0x%08x, isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    a3,
    a4);
  v14[0] = &v20;
  v14[1] = (__int64 *)&v21;
  v14[2] = (__int64 *)this;
  v14[3] = &v22;
  *(_QWORD *)v15 = retaddr;
  v16 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v17 = 0LL;
  v18 = 444;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsageToService(v6, v5, v7);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12, v8);
  v9 = lambda_12f292ff43beb7817141499a592d063c_::operator()(v14);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v9,
      (__int64)v12,
      (struct wil::ThreadErrorContext *)0x7AD39B,
      (__int64)v15);
  if ( *(_QWORD *)v12 )
    *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D2,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
