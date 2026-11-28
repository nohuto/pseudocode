/*
 * XREFs of ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C3F64
 * Callers:
 *     IconCacheSave @ 0x180026BF4 (IconCacheSave.c)
 *     _lambda_0b63394d2522bfa81d789f1a087b1178_::operator() @ 0x1800A1394 (_lambda_0b63394d2522bfa81d789f1a087b1178_--operator().c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800A2464 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHCreateDesktop @ 0x1800C9AC0 (SHCreateDesktop.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1801B90D0 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1801ECD98 (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x180228858 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z @ 0x1802288F4 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z.c)
 *     DllInstall @ 0x18022D510 (DllInstall.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1802640B0 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18026B3D0 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x1802E319C (-_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ.c)
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x1802F0D5C (--0CControlPanelNavModuleInner@@QEAA@XZ.c)
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x18038A4EC (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180393CC0 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x180393F2C (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x1803948C0 (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x1803F376C (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x18048DCD8 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x180517790 (-_CreateDeskBarWindow@CBaseBar@@AEAAXXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800C3FD0 (-IsBiDiLocale@@YAHK@Z.c)
 */

__int64 __fastcall IsBiDiLocalizedSystemEx(unsigned __int16 *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // edi
  LANGID UserDefaultUILanguage; // ax

  v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  v2 = 0;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v4 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
      v4 = IsBiDiLocale(UserDefaultUILanguage);
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v4 != 0);
    v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}
