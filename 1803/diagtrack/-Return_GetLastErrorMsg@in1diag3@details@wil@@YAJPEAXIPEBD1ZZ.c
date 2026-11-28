/*
 * XREFs of ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1801B31C8
 * Callers:
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801ACAF4 (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?ReportFailure_GetLastErrorHrMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x1801B2C64 (-ReportFailure_GetLastErrorHrMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Return_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        ...)
{
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHrMsg(
           this,
           a2,
           a3,
           (__int64)a4,
           v6,
           retaddr,
           v7,
           (__int64)a4,
           (char *)&a5);
}
