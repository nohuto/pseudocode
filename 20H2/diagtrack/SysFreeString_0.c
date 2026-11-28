/*
 * XREFs of SysFreeString_0 @ 0x18015733E
 * Callers:
 *     ??1hresult_error@winrt@@QEAA@XZ @ 0x18015F1EC (--1hresult_error@winrt@@QEAA@XZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x1801631BC (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SysFreeString_0(BSTR bstrString)
{
  SysFreeString(bstrString);
}
