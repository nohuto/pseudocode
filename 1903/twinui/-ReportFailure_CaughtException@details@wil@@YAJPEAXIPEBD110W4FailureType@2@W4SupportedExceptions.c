/*
 * XREFs of ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1801136F0
 * Callers:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x180113760 (-ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4Support.c)
 */

HRESULT __fastcall wil::details::ReportFailure_CaughtException(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *type,
        char *callerReturnAddress_0,
        wil::FailureType lineNumber_0)
{
  const char *v8; // [rsp+20h] [rbp-1048h]
  unsigned __int64 v9; // [rsp+40h] [rbp-1028h]
  wchar_t message[2048]; // [rsp+50h] [rbp-1018h] BYREF

  message[0] = 0;
  return wil::details::ReportFailure_CaughtExceptionCommon(
           callerReturnAddress,
           lineNumber,
           fileName,
           callerReturnAddress_0,
           v8,
           callerReturnAddress_0,
           lineNumber_0,
           message,
           v9,
           None);
}
