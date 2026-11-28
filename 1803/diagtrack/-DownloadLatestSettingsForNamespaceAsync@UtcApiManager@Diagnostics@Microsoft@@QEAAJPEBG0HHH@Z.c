/*
 * XREFs of ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800B85D4
 * Callers:
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x18017CE70 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800B86B8 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceAsync(
        Microsoft::Diagnostics::UtcApiManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6)
{
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  _Mtx_t v15; // [rsp+48h] [rbp-20h] BYREF
  char v16; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v15,
    (__int64)this,
    &v18);
  if ( !v16 )
  {
    v10 = -2017128405;
    v11 = 2277838891LL;
    v12 = 981LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v11);
    goto LABEL_7;
  }
  v13 = Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(this, a2, a3, a4, a5, a6, 1);
  v10 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v12 = 984LL;
    goto LABEL_5;
  }
  v10 = 0;
LABEL_7:
  if ( v16 )
    std::recursive_timed_mutex::unlock(v15);
  return v10;
}
