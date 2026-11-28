/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap_::_1_::dtor$0 @ 0x1802B1E8D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1801570E8 (--1-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@KU-$less@V-$basic_stri.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 36) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    std::map<std::wstring,unsigned long>::~map<std::wstring,unsigned long>(*(char ***)(a2 + 96));
  }
}
