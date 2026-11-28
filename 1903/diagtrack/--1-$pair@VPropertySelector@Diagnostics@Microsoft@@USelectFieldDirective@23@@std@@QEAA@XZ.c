/*
 * XREFs of ??1?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@QEAA@XZ @ 0x180083A9C
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x180085C3B (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseFromBinary_::_1_::dtor$1 @ 0x18015D528 (_Microsoft--Diagnostics--TransitionDef--ParseFromBinary_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseFromBinary_::_1_::dtor$2 @ 0x18015D534 (_Microsoft--Diagnostics--TransitionDef--ParseFromBinary_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$6 @ 0x18015EC70 (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$4 @ 0x180172977 (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString_::_1_::dtor$0 @ 0x1801B15A1 (_Microsoft--Diagnostics--ITriggerInst--GetTopLevelPropertyAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::dtor$0 @ 0x1801C8D18 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_wchar_t_std--char_traits_wchar_t__std--.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic_::_1_::dtor$0 @ 0x1801FEFF0 (_Microsoft--Diagnostics--ModeEstimatorUtils--AddModeEstimatorDataFieldToSynthetic_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry_::_1_::dtor$0 @ 0x1801FF591 (_Microsoft--Diagnostics--ModeEstimatorUtils--ExportModeEstimatorToRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::GetSortedResults_::_1_::dtor$0 @ 0x180200090 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_wchar_t_std--char_traits_w_ea_180200090.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry_::_1_::dtor$0 @ 0x18020067A (_Microsoft--Diagnostics--ModeEstimatorUtils--ImportModeEstimatorFromRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$4 @ 0x18023F0EB (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$3 @ 0x180241F28 (_Microsoft--Diagnostics--TriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBuf_ea_180241F28.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>::~pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>(
        char **a1)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(a1);
}
