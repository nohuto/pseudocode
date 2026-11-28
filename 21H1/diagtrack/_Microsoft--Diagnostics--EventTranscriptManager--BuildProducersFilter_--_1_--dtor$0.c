/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter_::_1_::dtor$0 @ 0x1802C5BB1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@XZ @ 0x1801D8F14 (--1-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~1u;
    std::set<long>::~set<long>(*(char ***)(a2 + 64));
  }
}
