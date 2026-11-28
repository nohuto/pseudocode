/*
 * XREFs of ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071AC0
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180072410 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D2778 (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800D3FFC (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetProcess_::_1_::dtor$1 @ 0x1800D427A (_Microsoft--Diagnostics--AppIdMetadata--GetProcess_--_1_--dtor$1.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800D4328 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::InlineUpdate_::_1_::dtor$4 @ 0x1800D533C (_Microsoft--Diagnostics--AppIdMetadata--InlineUpdate_--_1_--dtor$4.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D55A4 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath_::_1_::dtor$1 @ 0x1800D56BC (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByPath_--_1_--dtor$1.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x180169B90 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D210 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdKey::~AppIdKey(Microsoft::Diagnostics::AppIdKey *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
