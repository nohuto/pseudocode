/*
 * XREFs of WindowsPreallocateStringBuffer @ 0x18011D669
 * Callers:
 *     sub_1801DC874 @ 0x1801DC874 (sub_1801DC874.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsPreallocateStringBuffer(UINT32 length, WCHAR **charBuffer, HSTRING_BUFFER *bufferHandle)
{
  return __imp_WindowsPreallocateStringBuffer(length, charBuffer, bufferHandle);
}
