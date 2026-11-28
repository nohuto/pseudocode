/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$21 @ 0x1802B79EA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x18008CFA0 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801664E8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026467C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch_21(wil *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rbx
  int v5; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  v4 = *(_QWORD *)(a2 + 88);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((__int64 *)(v4 + 1888), 0LL);
  v5 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles((void **)v4);
  *(_DWORD *)(a2 + 32) = v5;
  if ( v5 >= 0 )
  {
    if ( v3 >= 0 )
    {
      return &loc_18014C1C1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        *(wil::details::in1diag3 **)(a2 + 200),
        (void *)0x86F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v3);
      return &loc_18014C1AB;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 200),
      (void *)0x86D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
    return &loc_18014C195;
  }
}
