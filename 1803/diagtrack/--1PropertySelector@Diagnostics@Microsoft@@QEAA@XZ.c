/*
 * XREFs of ??1PropertySelector@Diagnostics@Microsoft@@QEAA@XZ @ 0x180154458
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x180080545 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$10 @ 0x18011A7FD (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$4 @ 0x1801270AE (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString_::_1_::dtor$0 @ 0x180160CC5 (_Microsoft--Diagnostics--ITriggerInst--GetTopLevelPropertyAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::ModeEstimator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0 @ 0x180199208 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic_::_1_::dtor$0 @ 0x180199EE7 (_Microsoft--Diagnostics--ModeEstimatorUtils--AddModeEstimatorDataFieldToSynthetic_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry_::_1_::dtor$0 @ 0x18019A36F (_Microsoft--Diagnostics--ModeEstimatorUtils--ExportModeEstimatorToRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::GetSortedResults_::_1_::dtor$0 @ 0x18019AC48 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_unsigned_short_std--char_t_ea_18019AC48.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry_::_1_::dtor$0 @ 0x18019B174 (_Microsoft--Diagnostics--ModeEstimatorUtils--ImportModeEstimatorFromRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$5 @ 0x1801C4A66 (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$4 @ 0x1801C7A4F (_Microsoft--Diagnostics--TriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBuf_ea_1801C7A4F.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::PropertySelector::~PropertySelector(
        Microsoft::Diagnostics::PropertySelector *this)
{
  std::vector<ValueTypePair>::_Tidy(this);
}
