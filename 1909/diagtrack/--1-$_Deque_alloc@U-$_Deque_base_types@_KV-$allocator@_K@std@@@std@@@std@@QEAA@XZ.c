/*
 * XREFs of ??1?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x18005355C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks_::_1_::dtor$4 @ 0x1800553B6 (_Microsoft--Diagnostics--AsimovUploadQueue--GetSuccessfulUploadTimesInTicks_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks_::_1_::dtor$4 @ 0x1800FF48E (_Microsoft--Diagnostics--WerUploadTimesMetadata--GetWerUploadTimesInTicks_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::~_Deque_alloc<std::_Deque_base_types<unsigned __int64>>(
        void **a1)
{
  std::_Deallocate<16,0>(*a1, 0x10uLL);
  *a1 = 0LL;
}
