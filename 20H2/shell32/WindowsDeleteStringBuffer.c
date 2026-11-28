/*
 * XREFs of WindowsDeleteStringBuffer @ 0x18011D64B
 * Callers:
 *     sub_1801DC874 @ 0x1801DC874 (sub_1801DC874.c)
 *     ??1TaskStack@details@Concurrency@@QEAA@XZ @ 0x1801DD140 (--1TaskStack@details@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsDeleteStringBuffer(HSTRING_BUFFER bufferHandle)
{
  return __imp_WindowsDeleteStringBuffer(bufferHandle);
}
