/*
 * XREFs of SysFreeString_0 @ 0x18000CFA8
 * Callers:
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x18003AF94 (--1hresult_out_of_bounds@winrt@@QEAA@XZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18003F86C (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     _winrt::to_hresult_::_1_::catch$25 @ 0x180093839 (_winrt--to_hresult_--_1_--catch$25.c)
 *     _winrt::to_hresult_::_1_::catch$27 @ 0x180093902 (_winrt--to_hresult_--_1_--catch$27.c)
 *     _winrt::to_hresult_::_1_::catch$28 @ 0x1800939A2 (_winrt--to_hresult_--_1_--catch$28.c)
 *     _winrt::to_hresult_::_1_::catch$29 @ 0x180093A42 (_winrt--to_hresult_--_1_--catch$29.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SysFreeString_0(BSTR bstrString)
{
  SysFreeString(bstrString);
}
