/*
 * XREFs of SysFreeString_0 @ 0x18000CE54
 * Callers:
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x180039C48 (--1hresult_out_of_bounds@winrt@@QEAA@XZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18003E128 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     _winrt::to_hresult_::_1_::catch$25 @ 0x18009CE05 (_winrt--to_hresult_--_1_--catch$25.c)
 *     _winrt::to_hresult_::_1_::catch$27 @ 0x18009CECE (_winrt--to_hresult_--_1_--catch$27.c)
 *     _winrt::to_hresult_::_1_::catch$28 @ 0x18009CF6E (_winrt--to_hresult_--_1_--catch$28.c)
 *     _winrt::to_hresult_::_1_::catch$29 @ 0x18009D00E (_winrt--to_hresult_--_1_--catch$29.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SysFreeString_0(BSTR bstrString)
{
  SysFreeString(bstrString);
}
