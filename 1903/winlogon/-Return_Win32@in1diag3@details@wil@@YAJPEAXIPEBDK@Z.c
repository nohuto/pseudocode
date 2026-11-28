/*
 * XREFs of ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007CBCC
 * Callers:
 *     wistd::__function::__func__lambda_16ce421b8b9e4e11a2665e8993933f2f__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x14002DFC0 (wistd--__function--__func__lambda_16ce421b8b9e4e11a2665e8993933f2f__long___cdecl(unsigned_short_.c)
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAH@Z @ 0x140030FFC (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAH@Z.c)
 *     ?CopyOobeDataForTelemetryUpload@details@@YAJPEAUHKEY__@@@Z @ 0x140038F34 (-CopyOobeDataForTelemetryUpload@details@@YAJPEAUHKEY__@@@Z.c)
 *     ?GetOOBECompleteKey@details@CompleteTime@OOBE@@YAJPEAPEAUHKEY__@@@Z @ 0x14007ACC4 (-GetOOBECompleteKey@details@CompleteTime@OOBE@@YAJPEAPEAUHKEY__@@@Z.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x14007CBF8 (OOBE--CompleteTime--SetAsCurrentTime.c)
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x1400857A8 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x1400697D0 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_Win32((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr, 1, (int)a4);
}
