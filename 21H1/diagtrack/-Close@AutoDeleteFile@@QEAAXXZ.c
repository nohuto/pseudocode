/*
 * XREFs of ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800291C0
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180026560 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x18015454C (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V-$basic_string_.c)
 *     ??1AutoDeleteFile@@QEAA@XZ @ 0x1801611AC (--1AutoDeleteFile@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall AutoDeleteFile::Close(AutoDeleteFile *this)
{
  char *v1; // rbx
  char *v2; // r10
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 8;
  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !*(_BYTE *)this )
    NtSetInformationFile(
      v2,
      &IoStatusBlock,
      &`AutoDeleteFile::MarkFileForDelete'::`2'::disposition,
      1u,
      FileDispositionInformation);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v1,
    -1LL);
}
