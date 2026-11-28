/*
 * XREFs of ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x18024BE00
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004A8D0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18001DD7C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180246278 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x18024AA10 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18024E888 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::FindApplicationController(
        CInputDialExperienceManager *this,
        HWND a2,
        bool *a3,
        HWND *a4)
{
  bool v4; // dl
  int v5; // eax
  int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-58h] BYREF
  int v9; // [rsp+34h] [rbp-4Ch]
  HWND *v10[4]; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v11[2]; // [rsp+58h] [rbp-28h] BYREF
  const char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  __int16 v14; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  HWND v16; // [rsp+A8h] [rbp+28h] BYREF
  bool *v17; // [rsp+B0h] [rbp+30h] BYREF
  HWND *v18; // [rsp+B8h] [rbp+38h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v10[0] = &v16;
  v10[1] = (HWND *)&v17;
  v10[2] = (HWND *)&v18;
  v10[3] = (HWND *)((char *)this - 112);
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v13 = 0LL;
  v14 = 1764;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::GetImpl'::`2'::impl,
    a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v8, v4);
  v5 = lambda_0676b7c7619c529295674955ce9b6082_::operator()(v10);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (wil::ThreadErrorContext *)&v8,
      (struct wil::ThreadErrorContext *)0xA60456,
      (__int64)v11);
  if ( v8 )
    *(_DWORD *)(v8 + 16) = v9;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x715,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
