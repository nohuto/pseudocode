/*
 * XREFs of ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x18025C220
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x180043F80 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800692C0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800AA144 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x18025AE3C (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18025E984 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::FindApplicationController(
        CInputDialExperienceManager *this,
        HWND a2,
        bool *a3,
        HWND *a4)
{
  int v4; // eax
  int v5; // ebx
  int v7[2]; // [rsp+28h] [rbp-58h] BYREF
  int v8; // [rsp+34h] [rbp-4Ch]
  HWND *v9[4]; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v10[2]; // [rsp+58h] [rbp-28h] BYREF
  const char *v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  __int16 v13; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  HWND v15; // [rsp+A8h] [rbp+28h] BYREF
  bool *v16; // [rsp+B0h] [rbp+30h] BYREF
  HWND *v17; // [rsp+B8h] [rbp+38h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  v9[0] = &v15;
  v9[1] = (HWND *)&v16;
  v9[2] = (HWND *)&v17;
  v9[3] = (HWND *)((char *)this - 112);
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v12 = 0LL;
  v13 = 1755;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v4 = lambda_0676b7c7619c529295674955ce9b6082_::operator()(v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0xA60456,
      (__int64)v10);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x70C,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
