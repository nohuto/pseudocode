/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$21 @ 0x1802B6C11
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x18003D640 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18016F0A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026318C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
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
      return &loc_18015410D;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        *(wil::details::in1diag3 **)(a2 + 200),
        2159LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v3);
      return &loc_1801540F7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 200),
      2157LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
    return &loc_1801540E1;
  }
}
