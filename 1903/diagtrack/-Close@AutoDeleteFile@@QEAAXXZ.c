/*
 * XREFs of ?Close@AutoDeleteFile@@QEAAXXZ @ 0x180098710
 * Callers:
 *     ??1AutoDeleteFile@@QEAA@XZ @ 0x180096018 (--1AutoDeleteFile@@QEAA@XZ.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEA_N@Z @ 0x1800A2790 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800DFF08 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x1800E4258 (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V-$basic_string_.c)
 * Callees:
 *     <none>
 */

void __fastcall AutoDeleteFile::Close(AutoDeleteFile *this)
{
  void **v1; // rbx
  char *v2; // r10
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  v1 = (void **)((char *)this + 8);
  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !*(_BYTE *)this )
    NtSetInformationFile(
      v2,
      &IoStatusBlock,
      &`AutoDeleteFile::MarkFileForDelete'::`2'::disposition,
      1u,
      FileDispositionInformation);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v1,
    (void *)0xFFFFFFFFFFFFFFFFLL);
}
