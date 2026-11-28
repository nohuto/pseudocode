/*
 * XREFs of ??$?0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@?$_Ref_count_obj@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@QEAA@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1800C95AC
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800CD748 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::`vftable';
  v4 = a1 + 16;
  std::wstring::wstring(a1 + 16);
  std::wstring::wstring(v4 + 32);
  *(_BYTE *)(v4 + 64) = *(_BYTE *)(a2 + 64);
  *(_BYTE *)(v4 + 65) = *(_BYTE *)(a2 + 65);
  *(_DWORD *)(v4 + 68) = *(_DWORD *)(a2 + 68);
  return a1;
}
