/*
 * XREFs of ??1AutoDeleteFile@@QEAA@XZ @ 0x180096018
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$4 @ 0x1800A480F (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$2 @ 0x1800E2083 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$22 @ 0x1800E211F (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$22.c)
 * Callees:
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x180098710 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall AutoDeleteFile::~AutoDeleteFile(AutoDeleteFile *this)
{
  char *v2; // rcx

  AutoDeleteFile::Close(this);
  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
}
