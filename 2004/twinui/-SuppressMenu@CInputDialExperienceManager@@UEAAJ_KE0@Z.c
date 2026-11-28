/*
 * XREFs of ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x1802511C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18001DD7C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180246278 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_ed63dfecb9e7e812642d64ea57687f9e_::operator() @ 0x18024ACC8 (_lambda_ed63dfecb9e7e812642d64ea57687f9e_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18024E7F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@detail.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::SuppressMenu(
        CInputDialExperienceManager *this,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v5; // r8
  bool v6; // dl
  int v7; // eax
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp-11h] BYREF
  int v11; // [rsp+5Ch] [rbp-5h]
  __int64 *v12[4]; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v13[2]; // [rsp+80h] [rbp+1Fh] BYREF
  const char *v14; // [rsp+88h] [rbp+27h]
  __int64 v15; // [rsp+90h] [rbp+2Fh]
  __int16 v16; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v18; // [rsp+D0h] [rbp+6Fh] BYREF
  unsigned __int8 v19; // [rsp+D8h] [rbp+77h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+7Fh] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1C3u,
    "SuppressMenu: menuWindow=0x%08x, isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    a3,
    a4);
  v12[0] = &v18;
  v12[1] = (__int64 *)&v19;
  v12[2] = (__int64 *)this;
  v12[3] = &v20;
  *(_QWORD *)v13 = retaddr;
  v14 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v15 = 0LL;
  v16 = 453;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl,
    1u,
    v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v10, v6);
  v7 = lambda_ed63dfecb9e7e812642d64ea57687f9e_::operator()(v12);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (wil::ThreadErrorContext *)&v10,
      (struct wil::ThreadErrorContext *)0x7AD39B,
      (__int64)v13);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1DB,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
