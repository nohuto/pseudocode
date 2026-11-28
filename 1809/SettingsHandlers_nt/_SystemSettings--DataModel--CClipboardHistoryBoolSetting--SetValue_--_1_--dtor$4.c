/*
 * XREFs of _SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue_::_1_::dtor$4 @ 0x180073D74
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter((wil::cloud_store::BufferDeleter *)(a2 + 80));
}
