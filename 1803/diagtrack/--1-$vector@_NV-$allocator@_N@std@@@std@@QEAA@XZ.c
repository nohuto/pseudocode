/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180071950
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$7 @ 0x1800B6FA0 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$31 @ 0x180119386 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$31.c)
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$0 @ 0x180119392 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$0.c)
 *     _std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short___::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x18012F9CB (_std--_Parser_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsigned_short____.c)
 *     _std::vector_bool_std::allocator_bool___::vector_bool_std::allocator_bool____::_1_::dtor$0 @ 0x18012FC0F (_std--vector_bool_std--allocator_bool___--vector_bool_std--allocator_bool____--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence_::_1_::dtor$1 @ 0x180151ED8 (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--AddOccurrence_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMonitor::EventMonitor_::_1_::dtor$1 @ 0x1801BC968 (_Microsoft--Diagnostics--EventMonitor--EventMonitor_--_1_--dtor$1.c)
 *     _std::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x1801CEE2E (_std--_Parser_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsigned_short___-.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  return std::vector<unsigned int>::_Tidy(a1);
}
