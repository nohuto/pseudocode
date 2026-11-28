/*
 * XREFs of ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180234D84
 * Callers:
 *     ?FetchNamedProxy@ProxySourceMutable@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180234E60 (-FetchNamedProxy@ProxySourceMutable@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180234F50 (-FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(void **Src, const void **a2)
{
  Src[2] = 0LL;
  Src[3] = (void *)7;
  *(_WORD *)Src = 0;
  std::wstring::append(Src, L"http=", 5uLL);
  std::wstring::append(Src, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  std::wstring::append(Src, L" https=", 7uLL);
  std::wstring::append(Src, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  return Src;
}
