/*
 * XREFs of ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800B8898
 * Callers:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800B8890 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x1801CBB7C (-ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180020D04 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180065FB0 (_alloca_probe.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800B8790 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 */

void __fastcall wil::details::ReportFailure_Msg(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        unsigned __int64 a9,
        char *a10)
{
  unsigned int v12; // esi
  _WORD v13[2048]; // [rsp+50h] [rbp-1028h] BYREF

  v12 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v13, a2, a9, a10);
  wil::details::ReportFailure(a1, v12, a3, 0LL, 0LL, a6, a7, a8, v13, 0);
}
