/*
 * XREFs of __tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll @ 0x18000D008
 * Callers:
 *     __imp_load_WerpFreeString @ 0x18000CFFC (__imp_load_WerpFreeString.c)
 *     __imp_load_WerReportCloseHandle @ 0x18000D087 (__imp_load_WerReportCloseHandle.c)
 *     __imp_load_WerReportSubmit @ 0x1800124A0 (__imp_load_WerReportSubmit.c)
 *     __imp_load_WerReportAddDump @ 0x1800124B2 (__imp_load_WerReportAddDump.c)
 *     __imp_load_WerReportCreate @ 0x1800124C4 (__imp_load_WerReportCreate.c)
 *     __imp_load_WerReportSetParameter @ 0x1800124D6 (__imp_load_WerReportSetParameter.c)
 *     __imp_load_WerpSetIntegratorReportId @ 0x1800124E8 (__imp_load_WerpSetIntegratorReportId.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1801E80F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_wer_reporting_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
