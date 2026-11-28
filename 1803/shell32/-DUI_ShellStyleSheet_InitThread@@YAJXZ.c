/*
 * XREFs of ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x1800A6468
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180075420 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802AA770 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038D9A0 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180392670 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804092A0 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@@Z @ 0x1800A656C (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 DUI_ShellStyleSheet_InitThread(void)
{
  int inited; // ebx
  char *Value; // rdi

  inited = 0;
  Value = (char *)TlsGetValue(g_dwSlotThreadInitCount);
  if ( Value )
  {
LABEL_4:
    TlsSetValue(g_dwSlotThreadInitCount, Value + 1);
    return (unsigned int)inited;
  }
  inited = InitThread(2LL);
  if ( inited >= 0 )
  {
    inited = DUI_ReloadTheme(0LL);
    if ( inited < 0 )
    {
      UnInitThread();
      return (unsigned int)inited;
    }
    goto LABEL_4;
  }
  return (unsigned int)inited;
}
