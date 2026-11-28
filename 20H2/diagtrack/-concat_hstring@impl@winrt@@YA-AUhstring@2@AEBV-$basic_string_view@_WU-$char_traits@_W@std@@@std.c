/*
 * XREFs of ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18026F854
 * Callers:
 *     ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x18026F710 (-GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA-AV-$basic_string@_W.c)
 * Callees:
 *     memcpy_s @ 0x18013B454 (memcpy_s.c)
 *     WindowsDeleteStringBuffer_0 @ 0x18015E94B (WindowsDeleteStringBuffer_0.c)
 *     ??0hstring_builder@impl@winrt@@QEAA@I@Z @ 0x180185B18 (--0hstring_builder@impl@winrt@@QEAA@I@Z.c)
 *     ?to_hstring@hstring_builder@impl@winrt@@QEAA?AUhstring@3@XZ @ 0x180188C28 (-to_hstring@hstring_builder@impl@winrt@@QEAA-AUhstring@3@XZ.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall winrt::impl::concat_hstring(HSTRING *a1, __int64 a2, __int64 a3)
{
  void *Destination; // [rsp+20h] [rbp-18h] BYREF
  HSTRING_BUFFER bufferHandle; // [rsp+28h] [rbp-10h]

  winrt::impl::hstring_builder::hstring_builder((WCHAR **)&Destination, *(_QWORD *)(a3 + 8) + *(_QWORD *)(a2 + 8));
  memcpy_s(Destination, 2LL * *(_QWORD *)(a2 + 8), *(const void *const *)a2, 2LL * *(_QWORD *)(a2 + 8));
  memcpy_s(
    (char *)Destination + 2 * *(_QWORD *)(a2 + 8),
    2LL * *(_QWORD *)(a3 + 8),
    *(const void *const *)a3,
    2LL * *(_QWORD *)(a3 + 8));
  winrt::impl::hstring_builder::to_hstring((__int64)&Destination, a1);
  if ( bufferHandle )
    WindowsDeleteStringBuffer_0(bufferHandle);
  return a1;
}
