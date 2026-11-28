/*
 * XREFs of ??1AutoDeleteFile@@QEAA@XZ @ 0x1800A93B8
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$4 @ 0x1800B6C65 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$2 @ 0x1800ECE4B (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$2.c)
 * Callees:
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800AB440 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall AutoDeleteFile::~AutoDeleteFile(AutoDeleteFile *this)
{
  char *v2; // rcx

  AutoDeleteFile::Close(this);
  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
}
