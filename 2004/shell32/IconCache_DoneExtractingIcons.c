/*
 * XREFs of IconCache_DoneExtractingIcons @ 0x1800D8E3C
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D89D8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHELL32_IconCache_DoneExtractingIcons @ 0x1800D8E30 (SHELL32_IconCache_DoneExtractingIcons.c)
 * Callees:
 *     <none>
 */

void __fastcall IconCache_DoneExtractingIcons(__int64 a1, __int64 a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rax
  DWORD CurrentThreadId; // eax
  __int64 v5; // r8
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax

  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3);
  EnterCriticalSection(v3);
  CurrentThreadId = GetCurrentThreadId();
  v6 = g_dwThreadExtracting;
  if ( g_dwThreadExtracting == CurrentThreadId )
    v6 = 0LL;
  g_dwThreadExtracting = v6;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6, 0LL, v5);
  LeaveCriticalSection(v7);
}
