/*
 * XREFs of WindowsPromoteStringBuffer @ 0x18011D62D
 * Callers:
 *     sub_1801E1AEC @ 0x1801E1AEC (sub_1801E1AEC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsPromoteStringBuffer(HSTRING_BUFFER bufferHandle, HSTRING *string)
{
  return __imp_WindowsPromoteStringBuffer(bufferHandle, string);
}
