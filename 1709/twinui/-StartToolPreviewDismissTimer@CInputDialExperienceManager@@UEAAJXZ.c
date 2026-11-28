/*
 * XREFs of ?StartToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ @ 0x180288D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::StartToolPreviewDismissTimer(CInputDialExperienceManager *this)
{
  IAgileReference *ptr; // rcx
  _FILETIME toolPreviewTimeOut; // [rsp+30h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x5A1u,
    "StartPreviewDismissTimer");
  ptr = this->_viewExperience._agileUnboost.ptr_;
  toolPreviewTimeOut = (_FILETIME)-10000000LL;
  SetThreadpoolTimer((PTP_TIMER)ptr, &toolPreviewTimeOut, 0, 0);
  return 0LL;
}
