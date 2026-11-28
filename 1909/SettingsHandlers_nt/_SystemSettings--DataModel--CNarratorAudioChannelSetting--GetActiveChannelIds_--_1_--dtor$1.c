/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds_::_1_::dtor$1 @ 0x18004156C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800B7F64 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 72) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    return std::vector<std::wstring>::~vector<std::wstring>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
