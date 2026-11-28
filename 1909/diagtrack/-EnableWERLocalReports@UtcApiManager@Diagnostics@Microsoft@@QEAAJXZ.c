/*
 * XREFs of ?EnableWERLocalReports@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D4FBC
 * Callers:
 *     UtcApi_EnableWERLocalReports @ 0x1801D9970 (UtcApi_EnableWERLocalReports.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x1801DD000 (UtcWerHelperApi_EnableWerLocalReports.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EnableWERLocalReports(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD02,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
