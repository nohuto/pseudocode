/*
 * XREFs of ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FB3A8
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$0 @ 0x1800FA7CD (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$0.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FAFD4 (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FB4E0 (--_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$0 @ 0x1800FF5F9 (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$0.c)
 *     ??_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FF690 (--_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$0 @ 0x180207A24 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$0.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180207E9C (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(this);
}
