/*
 * XREFs of ??1UploadData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004120C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase_::_1_::dtor$0 @ 0x180043DF9 (_Microsoft--Diagnostics--AsimovEventSerializer--WriteEventToDatabase_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadData::~UploadData(Microsoft::Diagnostics::UploadData *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::string::_Tidy_deallocate((__int64)this + 8);
}
