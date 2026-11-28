/*
 * XREFs of WSCSetProviderInfo32 @ 0x18008A650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSCSetProviderInfo32(
        LPGUID lpProviderId,
        WSC_PROVIDER_INFO_TYPE InfoType,
        PBYTE Info,
        size_t InfoSize,
        DWORD Flags,
        LPINT lpErrno)
{
  *lpErrno = 127;
  return -1;
}
