/*
 * XREFs of ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x18009F698
 * Callers:
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18000DCDC (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18006AB78 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18006C294 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18007B3B0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18007E330 (--1CDefView@@EEAA@XZ.c)
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800B5D90 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x18037CA24 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x18037FF20 (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 *     ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x180383A30 (--_ECControlPanelIconWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeRelease<ITrackEvents>(CPerfTrackProvider **a1)
{
  CPerfTrackProvider *v1; // rdx
  unsigned int (__fastcall *v2)(CPerfTrackProvider *__hidden); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CPerfTrackProvider *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CPerfTrackProvider::Release )
      CPerfTrackProvider::Release(v1);
    else
      v2(v1);
  }
}
