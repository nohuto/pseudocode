/*
 * XREFs of ??1UploadData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180131BEC
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase_::_1_::dtor$0 @ 0x1802ABE01 (_Microsoft--Diagnostics--AsimovEventSerializer--WriteEventToDatabase_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadData::~UploadData(char **this)
{
  std::wstring::_Tidy_deallocate((__int64)(this + 5));
  std::string::_Tidy_deallocate(this + 1);
}
