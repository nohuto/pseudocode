/*
 * XREFs of ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18021A428
 * Callers:
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEA_K@Z @ 0x18021A23C (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEA_K@Z.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021ACD0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021B834 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180221404 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=1
WCHAR *__fastcall Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded(__int64 a1, WCHAR *a2)
{
  std::wstring::wstring((__int64)a2, (const void **)&off_18029F460);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(a2, 1);
  return a2;
}
