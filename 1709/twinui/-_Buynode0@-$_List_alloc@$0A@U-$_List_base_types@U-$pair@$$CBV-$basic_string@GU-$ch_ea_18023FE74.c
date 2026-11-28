/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@2@PEAU32@0@Z @ 0x18023FE74
 * Callers:
 *     ??$_Buynode@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z @ 0x18023EB70 (--$_Buynode@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VPersisted.c)
 *     ??0BadgeWindowPositionCache@@QEAA@XZ @ 0x18023F35C (--0BadgeWindowPositionCache@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *__fastcall std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>>::_Buynode0(
        std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>> > *this,
        std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *_Next,
        std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *_Prev)
{
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *result; // rax

  result = (std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *)operator new(0x38uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !_Next )
  {
    _Next = result;
    _Prev = result;
  }
  try
  {
    result->_Next = _Next;
    if ( result != (std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *)-8LL )
      result->_Prev = _Prev;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
