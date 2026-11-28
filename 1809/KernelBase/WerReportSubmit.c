/*
 * XREFs of WerReportSubmit @ 0x180108030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerReportSubmit(
        HREPORT hReportHandle,
        WER_CONSENT consent,
        DWORD dwFlags,
        PWER_SUBMIT_RESULT pSubmitResult)
{
  if ( pSubmitResult )
    *pSubmitResult = WerReportFailed;
  return -2147467259;
}
