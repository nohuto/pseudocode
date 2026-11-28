/*
 * XREFs of ?ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180254F3C
 * Callers:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180252820 (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x180113760 (-ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4Support.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180130438 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionMsg(
        void *callerReturnAddress,
        unsigned __int64 lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *formatString,
        void *argList,
        wil::FailureType message,
        const char *message_8,
        char *message_16)
{
  unsigned int v11; // edi
  char *v12; // r9
  wchar_t *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  signed __int64 v18; // rax
  __int16 v19; // r8
  char *v20; // rax
  const char *v22; // [rsp+20h] [rbp-1058h]
  unsigned __int64 v23; // [rsp+40h] [rbp-1038h]
  wchar_t pszDest[2048]; // [rsp+50h] [rbp-1028h] BYREF

  v11 = lineNumber;
  wil::details::PrintLoggingMessage(pszDest, lineNumber, message_8, message_16);
  v13 = pszDest;
  v14 = 2048LL;
  do
  {
    if ( !*v13 )
      break;
    ++v13;
    --v14;
  }
  while ( v14 );
  if ( v14 )
    v15 = 2048 - v14;
  else
    v15 = 0LL;
  if ( v14 )
  {
    v12 = (char *)&pszDest[v15];
    v16 = 2048 - v15;
    if ( 2048 != v15 )
    {
      v17 = 2147483646LL;
      v18 = (char *)L" -- " - v12;
      do
      {
        if ( !v17 )
          break;
        v19 = *(_WORD *)&v12[v18];
        if ( !v19 )
          break;
        *(_WORD *)v12 = v19;
        --v17;
        v12 += 2;
        --v16;
      }
      while ( v16 );
    }
    v20 = v12 - 2;
    if ( v16 )
      v20 = v12;
    *(_WORD *)v20 = 0;
  }
  return wil::details::ReportFailure_CaughtExceptionCommon(
           callerReturnAddress,
           v11,
           fileName,
           v12,
           v22,
           argList,
           Log,
           pszDest,
           v23,
           None);
}
