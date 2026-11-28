/*
 * XREFs of ?to_hstring@hstring_builder@impl@winrt@@QEAA?AUhstring@3@XZ @ 0x18009D0CC
 * Callers:
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x1800975F0 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022A26C (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 * Callees:
 *     WINRT_WindowsPromoteStringBuffer @ 0x1800124A2 (WINRT_WindowsPromoteStringBuffer.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
// Hidden C++ exception states: #wind=1
HSTRING *__fastcall winrt::impl::hstring_builder::to_hstring(__int64 a1, HSTRING *a2)
{
  HRESULT v4; // eax

  *a2 = 0LL;
  v4 = WINRT_WindowsPromoteStringBuffer(*(HSTRING_BUFFER *)(a1 + 8), a2);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *(_QWORD *)(a1 + 8) = 0LL;
  return a2;
}
