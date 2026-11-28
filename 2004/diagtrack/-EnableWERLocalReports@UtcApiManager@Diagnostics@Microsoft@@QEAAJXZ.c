/*
 * XREFs of ?EnableWERLocalReports@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BFD28
 * Callers:
 *     UtcApi_EnableWERLocalReports @ 0x1802378F0 (UtcApi_EnableWERLocalReports.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x18023A720 (UtcWerHelperApi_EnableWerLocalReports.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EnableWERLocalReports(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    3654LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
