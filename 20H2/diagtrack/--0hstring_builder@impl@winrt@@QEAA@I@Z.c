/*
 * XREFs of ??0hstring_builder@impl@winrt@@QEAA@I@Z @ 0x180185B18
 * Callers:
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x1801855D4 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18026F854 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     WindowsPreallocateStringBuffer_0 @ 0x18015E969 (WindowsPreallocateStringBuffer_0.c)
 */

WCHAR **__fastcall winrt::impl::hstring_builder::hstring_builder(WCHAR **charBuffer, UINT32 length)
{
  HRESULT v3; // eax

  *charBuffer = 0LL;
  charBuffer[1] = 0LL;
  v3 = WindowsPreallocateStringBuffer_0(length, charBuffer, (HSTRING_BUFFER *)charBuffer + 1);
  winrt::check_hresult(v3);
  return charBuffer;
}
