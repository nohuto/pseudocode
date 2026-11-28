/*
 * XREFs of memcpy_s_0 @ 0x1800EA9BC
 * Callers:
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800E0D68 (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@Z @ 0x1800E1504 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x18000C872 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_0(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  if ( Destination )
  {
    if ( Source )
    {
      memcpy_0(Destination, Source, 0x1EE6uLL);
      return 0;
    }
    memset_0(Destination, 0, 0x1EE6uLL);
  }
  *(_DWORD *)_o__errno(Destination, DestinationSize, Source, SourceSize) = 22;
  invalid_parameter_noinfo();
  return 22;
}
