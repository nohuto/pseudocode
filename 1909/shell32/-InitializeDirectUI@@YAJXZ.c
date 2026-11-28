/*
 * XREFs of ?InitializeDirectUI@@YAJXZ @ 0x18005C9B8
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18005C590 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_75f80ffe0088a16f4a8fa2976b736d50_::operator() @ 0x180112F58 (_lambda_75f80ffe0088a16f4a8fa2976b736d50_--operator().c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x18030CC00 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803A21A4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803FAF10 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180400548 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x18047A518 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x18005CA34 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x18005CEC8 (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x1800FC340 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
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
