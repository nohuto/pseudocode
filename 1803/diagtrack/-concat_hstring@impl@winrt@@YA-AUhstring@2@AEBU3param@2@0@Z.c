/*
 * XREFs of ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBU3param@2@0@Z @ 0x1801CBF18
 * Callers:
 *     ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801CBD40 (-GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA-AV-$basic_string@GU.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall winrt::impl::concat_hstring(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  HRESULT v4; // eax

  *a1 = 0LL;
  v4 = WindowsConcatString(*a2, *a3, a1);
  if ( v4 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v4);
  return a1;
}
