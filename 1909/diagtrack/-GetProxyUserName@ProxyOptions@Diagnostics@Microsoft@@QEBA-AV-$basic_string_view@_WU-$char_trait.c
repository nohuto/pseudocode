/*
 * XREFs of ?GetProxyUserName@ProxyOptions@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180028640
 * Callers:
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FECE0 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ProxyOptions::GetProxyUserName(__int64 a1)
{
  _OWORD *v1; // r8
  _OWORD *result; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  std::wstring::operator std::wstring_view(a1 + 40, &v3);
  result = v1;
  *v1 = v3;
  return result;
}
