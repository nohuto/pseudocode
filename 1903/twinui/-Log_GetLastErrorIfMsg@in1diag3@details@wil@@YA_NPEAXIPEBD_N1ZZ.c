/*
 * XREFs of ?Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ @ 0x180252850
 * Callers:
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x180256AB4 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180255068 (-ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 */

char wil::details::in1diag3::Log_GetLastErrorIfMsg(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *condition,
        const char *formatString,
        ...)
{
  char v5; // bl
  const char *v7; // [rsp+20h] [rbp-38h]
  wil::FailureType v8; // [rsp+30h] [rbp-28h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, formatString);
  v5 = (char)condition;
  if ( (_BYTE)condition )
    wil::details::ReportFailure_GetLastErrorMsg(
      callerReturnAddress,
      lineNumber,
      fileName,
      condition,
      v7,
      retaddr,
      v8,
      formatString,
      va);
  return v5;
}
