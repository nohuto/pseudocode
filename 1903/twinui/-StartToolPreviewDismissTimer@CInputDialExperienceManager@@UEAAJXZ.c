/*
 * XREFs of ?StartToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ @ 0x18027CDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::StartToolPreviewDismissTimer(CInputDialExperienceManager *this)
{
  IAgileReference *ptr; // rcx
  _FILETIME toolPreviewTimeOut; // [rsp+30h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x59Eu,
    "StartPreviewDismissTimer");
  ptr = this->_viewExperience._agileUnboost.ptr_;
  toolPreviewTimeOut = (_FILETIME)-10000000LL;
  SetThreadpoolTimer((PTP_TIMER)ptr, &toolPreviewTimeOut, 0, 0);
  return 0LL;
}
