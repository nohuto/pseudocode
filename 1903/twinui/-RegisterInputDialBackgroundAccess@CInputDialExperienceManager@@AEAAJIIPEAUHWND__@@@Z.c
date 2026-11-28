/*
 * XREFs of ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x1800904CC
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18008FE80 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x180278F74 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall CInputDialExperienceManager::RegisterInputDialBackgroundAccess(
        CInputDialExperienceManager *this,
        unsigned int targetWindow,
        unsigned int deviceId,
        HWND__ *triggerMessageType)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x76Du,
    "RegisterInputDialBackgroundAccess");
  if ( (unsigned int)AcquireInteractiveControlBackgroundAccess(0LL, 750LL, triggerMessageType) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x76Eu,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp");
}
