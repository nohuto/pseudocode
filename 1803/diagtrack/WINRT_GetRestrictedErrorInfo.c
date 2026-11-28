/*
 * XREFs of WINRT_GetRestrictedErrorInfo @ 0x18000D26B
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@JUfrom_abi_t@01@@Z @ 0x18004C6BC (--0hresult_error@winrt@@QEAA@JUfrom_abi_t@01@@Z.c)
 *     ??0hresult_error@winrt@@QEAA@JAEBUhstring@param@1@PEAUIUnknown@@@Z @ 0x18007F1C4 (--0hresult_error@winrt@@QEAA@JAEBUhstring@param@1@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 WINRT_GetRestrictedErrorInfo()
{
  return GetRestrictedErrorInfo();
}
