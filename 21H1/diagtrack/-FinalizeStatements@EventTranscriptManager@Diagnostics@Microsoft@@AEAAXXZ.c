/*
 * XREFs of ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001312C
 * Callers:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180012984 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A3E4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x180012FE8 (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 237, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 238, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 239, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 240, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 241, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 242, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 243, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 244, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 245, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 246, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 247, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 248, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 249, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 250, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 251, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 252, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 253, 0LL);
}
