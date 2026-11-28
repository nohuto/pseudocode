/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$11 @ 0x180028F5C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::wstring::~wstring(a2 + 64);
  }
  return result;
}
