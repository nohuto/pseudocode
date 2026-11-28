/*
 * XREFs of ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002EB24
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002EDE0 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002F2D4 (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x18013E068 (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801DFC98 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 *     ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@0AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801F4384 (--$_Destroy_range@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Micr.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F7FC8 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::InlineUpdate_::_1_::dtor$4 @ 0x1802AB94E (_Microsoft--Diagnostics--AppIdMetadata--InlineUpdate_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId_::_1_::dtor$2 @ 0x1802ABBE2 (_Microsoft--Diagnostics--ITriggerInst--GetResolvedUserSessionId_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetProcess_::_1_::dtor$1 @ 0x1802ABC30 (_Microsoft--Diagnostics--AppIdMetadata--GetProcess_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath_::_1_::dtor$1 @ 0x1802BED4F (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByPath_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::dtor$8 @ 0x1802C07E7 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteAction_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *this)
{
  std::wstring::_Tidy_deallocate((char *)this + 64);
  std::wstring::_Tidy_deallocate((char *)this + 32);
  std::wstring::_Tidy_deallocate(this);
}
