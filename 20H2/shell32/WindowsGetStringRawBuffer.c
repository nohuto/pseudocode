/*
 * XREFs of WindowsGetStringRawBuffer @ 0x180112FF3
 * Callers:
 *     sub_1801BA85C @ 0x1801BA85C (sub_1801BA85C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PCWSTR __stdcall WindowsGetStringRawBuffer(HSTRING string, UINT32 *length)
{
  return __imp_WindowsGetStringRawBuffer(string, length);
}
