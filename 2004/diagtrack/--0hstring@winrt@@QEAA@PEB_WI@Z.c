/*
 * XREFs of ??0hstring@winrt@@QEAA@PEB_WI@Z @ 0x18016797C
 * Callers:
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z @ 0x18016C498 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEB_WI@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180209E04 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     WINRT_WindowsCreateString @ 0x180167166 (WINRT_WindowsCreateString.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const wchar_t *a2, UINT32 a3)
{
  HRESULT v4; // eax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = 0LL;
  v4 = WINRT_WindowsCreateString((PCNZWCH)a2, a3, &string);
  winrt::check_hresult(v4);
  *(_QWORD *)this = string;
  return this;
}
