/*
 * XREFs of ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x180049E90
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A438 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall CInputDialExperienceManager::SetUpPreviewTimer(CInputDialExperienceManager *this)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x552u,
    "SetUpPreviewTimer");
  this->_dismissTimer = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_6539f1c426dfff793c6e6981dbab57a3_::_lambda_invoker_cdecl_, this, 0LL);
  this->_dismissTimer = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x55Bu,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp");
}
