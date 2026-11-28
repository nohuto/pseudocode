/*
 * XREFs of ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x1801EC3B0
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1801EAFC0 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::SetUpPreviewTimer(_QWORD *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x552u,
    "SetUpPreviewTimer");
  pv[50] = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_5a04397c78814648944a93622e4e9ba5_::_lambda_invoker_cdecl_,
                      pv,
                      0LL);
  pv[50] = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x55B,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v3);
}
