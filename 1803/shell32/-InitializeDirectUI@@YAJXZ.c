/*
 * XREFs of ?InitializeDirectUI@@YAJXZ @ 0x1800A6020
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180075420 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802AA770 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18033E2BC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038D9A0 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180392670 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804092A0 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x18009DF64 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800A6088 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x1800A64CC (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 */

__int64 InitializeDirectUI(void)
{
  int inited; // ebx
  unsigned int v1; // eax

  inited = 0;
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  v1 = g_cDirectUIInitialized;
  if ( g_cDirectUIInitialized || g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
LABEL_6:
    g_cDirectUIInitialized = v1 + 1;
    goto LABEL_7;
  }
  inited = DUI_ShellStyleSheet_InitProcess();
  if ( inited >= 0 )
  {
    inited = _InitializeDUIFrameClasses();
    if ( inited < 0 )
    {
      DUI_ShellStyleSheet_UninitProcess();
      goto LABEL_7;
    }
    v1 = g_cDirectUIInitialized;
    goto LABEL_6;
  }
LABEL_7:
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
  return (unsigned int)inited;
}
