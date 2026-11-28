/*
 * XREFs of ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180031AF0
 * Callers:
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180031FC0 (-GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 * Callees:
 *     std::_Transform_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____ptr64_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_de7cdf684801259f5c503ff84ebe7dae___ @ 0x18002FC0C (std--_Transform_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x1800318AC (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelNames(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // r8
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+58h] [rbp+10h]

  v7 = a2;
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds(a1, a2);
  v4 = a2[1];
  if ( *a2 != v4 )
    std::_Transform_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____ptr64_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_de7cdf684801259f5c503ff84ebe7dae___(
      &v6,
      *a2,
      v4,
      *a2,
      a1);
  return a2;
}
