/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelNames_::_1_::dtor$0 @ 0x18002DEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800978A4 (--1-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelNames_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::vector<std::wstring const>::~vector<std::wstring const,std::allocator<std::wstring const>>(*(_QWORD *)(a2 + 88));
  }
  return result;
}
