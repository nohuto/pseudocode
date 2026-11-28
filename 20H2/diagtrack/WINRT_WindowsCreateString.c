/*
 * XREFs of WINRT_WindowsCreateString @ 0x18015E806
 * Callers:
 *     ??0hstring@winrt@@QEAA@PEB_WI@Z @ 0x18015EF9C (--0hstring@winrt@@QEAA@PEB_WI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_WindowsCreateString(PCNZWCH sourceString, UINT32 length, HSTRING *string)
{
  return WindowsCreateString(sourceString, length, string);
}
