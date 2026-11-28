/*
 * XREFs of ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001D7D0
 * Callers:
 *     ?GetNamedValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001DA40 (-GetNamedValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x18001D948 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?IsMuted@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA_NXZ @ 0x18001DE9C (-IsMuted@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetAudioIcon(
        __int64 a1,
        _QWORD *a2)
{
  _WORD *v4; // rdi
  float v5; // xmm6_4

  v4 = word_1802DB204;
  std::wstring::wstring(a2, word_1802DB204);
  v5 = (float)(int)SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(*(SystemSettings::DataModel::AccessibleAudioControlSettingState **)(a1 + 240))
     / 100.0;
  if ( SystemSettings::DataModel::AccessibleAudioControlSettingState::IsMuted(*(SystemSettings::DataModel::AccessibleAudioControlSettingState **)(a1 + 240)) )
  {
    v4 = &unk_1802DB208;
  }
  else if ( v5 <= 0.66000003 )
  {
    v4 = &unk_1802DB20C;
    if ( v5 <= 0.33000001 )
      v4 = &unk_1802DB210;
  }
  std::wstring::assign(a2, v4);
  return a2;
}
