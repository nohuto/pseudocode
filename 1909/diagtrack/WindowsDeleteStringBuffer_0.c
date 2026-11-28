/*
 * XREFs of WindowsDeleteStringBuffer_0 @ 0x18001296D
 * Callers:
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x18008E074 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ??1hstring_builder@impl@winrt@@QEAA@XZ @ 0x18008EEE0 (--1hstring_builder@impl@winrt@@QEAA@XZ.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18024A188 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsDeleteStringBuffer_0(HSTRING_BUFFER bufferHandle)
{
  return WindowsDeleteStringBuffer(bufferHandle);
}
