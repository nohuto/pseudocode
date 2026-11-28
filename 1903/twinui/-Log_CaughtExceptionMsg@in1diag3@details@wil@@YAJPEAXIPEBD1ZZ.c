/*
 * XREFs of ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180252820
 * Callers:
 *     _GamingOverlayExperienceManager::WndProc_::_1_::catch$3 @ 0x1802572BE (_GamingOverlayExperienceManager--WndProc_--_1_--catch$3.c)
 * Callees:
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180254F3C (-ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 */

HRESULT wil::details::in1diag3::Log_CaughtExceptionMsg(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *formatString,
        ...)
{
  const char *v5; // [rsp+20h] [rbp-38h]
  wil::FailureType v6; // [rsp+30h] [rbp-28h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, formatString);
  return wil::details::ReportFailure_CaughtExceptionMsg(
           callerReturnAddress,
           lineNumber,
           fileName,
           formatString,
           v5,
           retaddr,
           v6,
           formatString,
           va);
}
