/*
 * XREFs of ??1?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x1801B9ADC
 * Callers:
 *     _Microsoft::Diagnostics::StartTraceActionDef::Execute_::_1_::dtor$2 @ 0x18001799A (_Microsoft--Diagnostics--StartTraceActionDef--Execute_--_1_--dtor$2.c)
 *     _std::_Default_allocator_traits_std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_____::construct_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long__unsigned_short_const_____ptr64_const_&___ptr64_unsigned_short_const_____ptr64_const_&___ptr64_bool_int__::_1_::dtor$10 @ 0x1800343A0 (_std--_Default_allocator_traits_std--allocator_std--tuple_std--basic_string_unsigne_ea_1800343A0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem_::_1_::dtor$0 @ 0x1800594DE (_Microsoft--Diagnostics--AsimovUploadWorkItem--AsimovUploadWorkItem_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem_::_1_::dtor$1 @ 0x1800594EA (_Microsoft--Diagnostics--AsimovUploadWorkItem--AsimovUploadWorkItem_--_1_--dtor$1.c)
 *     __lambda_dd521293a9b054594ca5acdbaafc78ed_::operator()_::_1_::dtor$0 @ 0x18005A2D0 (__lambda_dd521293a9b054594ca5acdbaafc78ed_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue_::_1_::dtor$0 @ 0x18005B8C7 (_Microsoft--Diagnostics--AsimovUploadQueue--ServiceQueue_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_1_::dtor$0 @ 0x18005BC92 (_Microsoft--Diagnostics--AsimovUploadQueue--TryPreempt_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_1_::dtor$1 @ 0x18005BC9E (_Microsoft--Diagnostics--AsimovUploadQueue--TryPreempt_--_1_--dtor$1.c)
 *     _std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_9d282e64a5efe308f276131de6c6a649__void__::_1_::dtor$0 @ 0x18012D1FE (_std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_9d282e64a5efe308f276131.c)
 *     _Microsoft::Diagnostics::MiniSlot::ParseDefinitions_::_1_::dtor$2 @ 0x18014DA40 (_Microsoft--Diagnostics--MiniSlot--ParseDefinitions_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::dtor$7 @ 0x18019C7D1 (_Microsoft--Diagnostics--HeartBeat--LogSynthetic_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds_::_1_::dtor$4 @ 0x1801AC4A8 (_Microsoft--Diagnostics--EventTranscriptManager--CacheGroupIds_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic_::_1_::dtor$1 @ 0x1801B86F7 (_Microsoft--Diagnostics--ConnectivityHeartBeat--LogSynthetic_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::dtor$0 @ 0x1801BA381 (_Microsoft--Diagnostics--PrivacyEvents--CreateUserListeners_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::dtor$5 @ 0x1801BA3D9 (_Microsoft--Diagnostics--PrivacyEvents--CreateUserListeners_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<int,std::wstring>::~pair<int,std::wstring>(__int64 a1)
{
  return std::wstring::_Tidy_deallocate(a1 + 8);
}
