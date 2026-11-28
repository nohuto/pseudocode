/*
 * XREFs of ?to_hstring@hstring_builder@impl@winrt@@QEAA?AUhstring@3@XZ @ 0x180190F08
 * Callers:
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x18018D8B4 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18026E484 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     WINRT_WindowsPromoteStringBuffer @ 0x18016728D (WINRT_WindowsPromoteStringBuffer.c)
 */

HSTRING *__fastcall winrt::impl::hstring_builder::to_hstring(__int64 a1, HSTRING *a2)
{
  HRESULT v4; // eax
  HSTRING v5; // rax
  HSTRING v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v4 = WINRT_WindowsPromoteStringBuffer(*(HSTRING_BUFFER *)(a1 + 8), &v7);
  winrt::check_hresult(v4);
  v5 = v7;
  *(_QWORD *)(a1 + 8) = 0LL;
  *a2 = v5;
  return a2;
}
