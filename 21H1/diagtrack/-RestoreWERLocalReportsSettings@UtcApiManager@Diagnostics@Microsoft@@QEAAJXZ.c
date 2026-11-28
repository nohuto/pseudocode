/*
 * XREFs of ?RestoreWERLocalReportsSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801CE360
 * Callers:
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x18023A530 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x18023BFC0 (UtcWerHelperApi_RestoreWerLocalReportsSettings.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RestoreWERLocalReportsSettings(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE4F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
