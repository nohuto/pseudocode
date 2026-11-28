/*
 * XREFs of ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008CAE8
 * Callers:
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008C7C0 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180262B70 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x18008CA28 (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 292, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 293, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 294, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 295, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 296, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 297, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 299, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 300, 0LL);
}
