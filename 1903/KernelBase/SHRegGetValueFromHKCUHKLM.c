/*
 * XREFs of SHRegGetValueFromHKCUHKLM @ 0x180103F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall SHRegGetValueFromHKCUHKLM(
        PCWSTR pwszKey,
        PCWSTR pwszValue,
        SRRF srrfFlags,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData)
{
  if ( pdwType )
    *pdwType = 0;
  if ( pcbData )
    *pcbData = 0;
  return 127;
}
