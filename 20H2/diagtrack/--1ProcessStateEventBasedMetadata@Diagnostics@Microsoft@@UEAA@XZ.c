/*
 * XREFs of ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DF354
 * Callers:
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DF21C (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DF410 (--_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DFAE0 (--_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180250990 (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$0 @ 0x1802C0442 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$0 @ 0x1802C0539 (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$0 @ 0x1802C7E17 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(char **this)
{
  std::wstring::_Tidy_deallocate(this + 16);
  std::wstring::_Tidy_deallocate(this + 12);
  std::wstring::_Tidy_deallocate(this + 8);
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata((Microsoft::Diagnostics::EventBasedMetadata *)this);
}
