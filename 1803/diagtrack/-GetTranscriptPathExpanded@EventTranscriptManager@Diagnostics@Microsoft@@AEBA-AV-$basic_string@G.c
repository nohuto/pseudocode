/*
 * XREFs of ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801AF9B8
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AFE2C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x1801B2D04 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B3C24 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded(__int64 a1, char *a2)
{
  std::wstring::wstring(a2, L"%DiagtrackStorageRoot%\\EventTranscript");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)a2, 1);
  return a2;
}
