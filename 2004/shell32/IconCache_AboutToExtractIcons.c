/*
 * XREFs of IconCache_AboutToExtractIcons @ 0x1800D902C
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D89D8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHELL32_IconCache_AboutToExtractIcons @ 0x1800D9020 (SHELL32_IconCache_AboutToExtractIcons.c)
 * Callees:
 *     <none>
 */

void __fastcall IconCache_AboutToExtractIcons(__int64 a1, __int64 a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // r8
  DWORD CurrentThreadId; // eax
  unsigned int i; // eax
  _RTL_CRITICAL_SECTION *v9; // rax

  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3);
  EnterCriticalSection(v3);
  if ( !g_dwThreadExtracting )
  {
    CurrentThreadId = GetCurrentThreadId();
    g_fPausedExtracting = 0;
    v5 = &g_rgeh;
    g_ieh = 0;
    g_dwThreadExtracting = CurrentThreadId;
    for ( i = 0; i < 4; ++i )
    {
      *v5 = 0LL;
      v5 += 67;
    }
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v5, v4, v6);
  LeaveCriticalSection(v9);
}
