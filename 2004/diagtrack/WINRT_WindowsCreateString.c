/*
 * XREFs of WINRT_WindowsCreateString @ 0x180167166
 * Callers:
 *     ??0hstring@winrt@@QEAA@PEB_WI@Z @ 0x18016797C (--0hstring@winrt@@QEAA@PEB_WI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_WindowsCreateString(PCNZWCH sourceString, UINT32 length, HSTRING *string)
{
  return WindowsCreateString(sourceString, length, string);
}
