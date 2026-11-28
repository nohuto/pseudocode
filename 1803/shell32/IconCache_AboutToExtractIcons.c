/*
 * XREFs of IconCache_AboutToExtractIcons @ 0x18009D8E8
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180062040 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHELL32_IconCache_AboutToExtractIcons @ 0x18009D8E0 (SHELL32_IconCache_AboutToExtractIcons.c)
 * Callees:
 *     <none>
 */

void IconCache_AboutToExtractIcons()
{
  _RTL_CRITICAL_SECTION *v0; // rax
  _QWORD *v1; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int i; // eax
  _RTL_CRITICAL_SECTION *v4; // rax

  v0 = (_RTL_CRITICAL_SECTION *)((__int64 (*)(void))Global_WindowsStorage_csIconCache)();
  EnterCriticalSection(v0);
  if ( !g_dwThreadExtracting )
  {
    CurrentThreadId = GetCurrentThreadId();
    g_fPausedExtracting = 0;
    v1 = &g_rgeh;
    g_ieh = 0;
    g_dwThreadExtracting = CurrentThreadId;
    for ( i = 0; i < 4; ++i )
    {
      *v1 = 0LL;
      v1 += 67;
    }
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
  LeaveCriticalSection(v4);
}
