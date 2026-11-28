/*
 * XREFs of _lambda_d835d5cc5b2db990f242b62d2efb193b_::operator() @ 0x1800BAAAC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d835d5cc5b2db990f242b62d2efb193b___::Run @ 0x1800BB960 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d835d5cc5b2db990f242b62d2efb193b___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180064D68 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA?AV01@XZ @ 0x1802155E8 (--$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x180216694 (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x18021C8FC (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d835d5cc5b2db990f242b62d2efb193b_::operator()(const wchar_t **a1)
{
  HRESULT v2; // eax
  PWSExperienceManagerTelemetry::CustomApplicationLaunch activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Start<>(&activity);
  v2 = ActivateApplicationForLaunch(*a1, pszStatus, *a1, AOI_NONE, 0LL, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x692u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v2);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(&activity, 0);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch(&activity);
  return 0LL;
}
