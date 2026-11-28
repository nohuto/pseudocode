/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue_::_1_::dtor$3 @ 0x180247091
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@QEAA@XZ @ 0x180015460 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::pair<std::wstring,unsigned long>::~pair<std::wstring,unsigned long>((void **)(a2 + 72));
  }
}
