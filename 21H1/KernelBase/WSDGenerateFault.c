/*
 * XREFs of WSDGenerateFault @ 0x18010E460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WSDGenerateFault(
        LPCWSTR pszCode,
        LPCWSTR pszSubCode,
        LPCWSTR pszReason,
        LPCWSTR pszDetail,
        IWSDXMLContext *pContext,
        WSD_SOAP_FAULT **ppFault)
{
  if ( ppFault )
    *ppFault = 0LL;
  return -2147024769;
}
