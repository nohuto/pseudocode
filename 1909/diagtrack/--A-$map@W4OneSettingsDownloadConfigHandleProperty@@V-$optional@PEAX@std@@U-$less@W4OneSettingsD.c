/*
 * XREFs of ??A?$map@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@@std@@QEAAAEAV?$optional@PEAX@1@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@Z @ 0x180020084
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18002042C (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigHandleProperty@@$$V@?$map@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@Z @ 0x18001FC30 (--$_Try_emplace@W4OneSettingsDownloadConfigHandleProperty@@$$V@-$map@W4OneSettingsDownloadConfig.c)
 */

__int64 __fastcall std::map<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>>::operator[](
        __int64 *a1,
        _DWORD *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  std::map<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>>::_Try_emplace<enum OneSettingsDownloadConfigHandleProperty,>(
    a1,
    (__int64)v3,
    a2);
  return v3[0] + 40LL;
}
