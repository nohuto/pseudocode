/*
 * XREFs of ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D6CC
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18007E594 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FAC08 (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FC714 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetProcess_::_1_::dtor$1 @ 0x1800FC98D (_Microsoft--Diagnostics--AppIdMetadata--GetProcess_--_1_--dtor$1.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FCA40 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::InlineUpdate_::_1_::dtor$4 @ 0x1800FDA7C (_Microsoft--Diagnostics--AppIdMetadata--InlineUpdate_--_1_--dtor$4.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800FDC4C (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath_::_1_::dtor$1 @ 0x1800FDD5E (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByPath_--_1_--dtor$1.c)
 *     ??1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801410B8 (--1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144460 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144BFC (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::dtor$8 @ 0x180145FA9 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteAction_--_1_--dtor$8.c)
 *     ?_Change_array@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@_K1@Z @ 0x180149C80 (-_Change_array@-$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@.c)
 *     ?_Destroy@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@0@Z @ 0x180149D30 (-_Destroy@-$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V-$al.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801C4170 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C780C (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
