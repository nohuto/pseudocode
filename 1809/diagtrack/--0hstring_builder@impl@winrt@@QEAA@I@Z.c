/*
 * XREFs of ??0hstring_builder@impl@winrt@@QEAA@I@Z @ 0x180097D2C
 * Callers:
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x1800975F0 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022A26C (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 * Callees:
 *     WindowsPreallocateStringBuffer_0 @ 0x1800124BA (WindowsPreallocateStringBuffer_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

WCHAR **__fastcall winrt::impl::hstring_builder::hstring_builder(WCHAR **charBuffer, UINT32 length)
{
  HRESULT v3; // eax

  *charBuffer = 0LL;
  charBuffer[1] = 0LL;
  v3 = WindowsPreallocateStringBuffer_0(length, charBuffer, (HSTRING_BUFFER *)charBuffer + 1);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  return charBuffer;
}
