/*
 * XREFs of ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x180257C38
 * Callers:
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x1802588EC (-SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180258678 (-ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        ...)
{
  return wil::details::ReportFailure_GetLastErrorMsg(this, a2);
}
