/*
 * XREFs of SysFreeString_0 @ 0x18015FDD9
 * Callers:
 *     ??1hresult_error@winrt@@QEAA@XZ @ 0x180167BCC (--1hresult_error@winrt@@QEAA@XZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18016BEEC (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SysFreeString_0(BSTR bstrString)
{
  SysFreeString(bstrString);
}
