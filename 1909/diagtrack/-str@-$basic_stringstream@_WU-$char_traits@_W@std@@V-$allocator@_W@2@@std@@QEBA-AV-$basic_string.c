/*
 * XREFs of ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800B4E40
 * Callers:
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AD770 (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800B4D54 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 */

__int64 __fastcall std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
        __int64 a1,
        __int64 a2)
{
  std::wstringbuf::str(a1 + 24, a2);
  return a2;
}
