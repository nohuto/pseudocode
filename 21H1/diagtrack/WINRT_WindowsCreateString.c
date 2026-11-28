/*
 * XREFs of WINRT_WindowsCreateString @ 0x18016D466
 * Callers:
 *     ??0hstring@winrt@@QEAA@PEB_WI@Z @ 0x18016DC7C (--0hstring@winrt@@QEAA@PEB_WI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_WindowsCreateString(PCNZWCH sourceString, UINT32 length, HSTRING *string)
{
  return WindowsCreateString(sourceString, length, string);
}
