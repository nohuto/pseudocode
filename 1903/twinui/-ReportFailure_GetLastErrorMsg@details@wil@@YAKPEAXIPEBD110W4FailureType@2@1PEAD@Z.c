/*
 * XREFs of ?ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180255068
 * Callers:
 *     ?Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ @ 0x180252850 (-Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x180110574 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180130560 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorMsg(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *formatString,
        void *argList,
        wil::FailureType callerReturnAddress_0,
        const char *lineNumber_0,
        char *fileName_0)
{
  signed int LastErrorFail; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // r9
  const char *v16; // [rsp+20h] [rbp-38h]
  const char *v17; // [rsp+20h] [rbp-38h]

  LastErrorFail = wil::details::GetLastErrorFail(callerReturnAddress, lineNumber, fileName, returnAddress, v16, argList);
  v13 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v14 = (unsigned __int16)LastErrorFail | 0x80070000;
  else
    v14 = (unsigned int)LastErrorFail;
  wil::details::ReportFailure_Msg(
    callerReturnAddress,
    lineNumber,
    fileName,
    (const char *)v14,
    v17,
    argList,
    Log,
    v14,
    lineNumber_0,
    fileName_0);
  return v13;
}
