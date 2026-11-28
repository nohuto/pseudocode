/*
 * XREFs of SHELL32_IconCache_AboutToExtractIcons_0 @ 0x18003151C
 * Callers:
 *     SHELL32_IconCache_AboutToExtractIcons @ 0x180031510 (SHELL32_IconCache_AboutToExtractIcons.c)
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 * Callees:
 *     <none>
 */

void SHELL32_IconCache_AboutToExtractIcons_0()
{
  _RTL_CRITICAL_SECTION *v0; // rax
  _QWORD *v1; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int i; // eax
  _RTL_CRITICAL_SECTION *v4; // rax

  v0 = (_RTL_CRITICAL_SECTION *)((__int64 (*)(void))Global_WindowsStorage_csIconCache)();
  EnterCriticalSection(v0);
  if ( !dword_1806D71A4 )
  {
    CurrentThreadId = GetCurrentThreadId();
    dword_1806D71A0 = 0;
    v1 = &unk_1806D6940;
    dword_1806D6930 = 0;
    dword_1806D71A4 = CurrentThreadId;
    for ( i = 0; i < 4; ++i )
    {
      *v1 = 0LL;
      v1 += 67;
    }
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
  LeaveCriticalSection(v4);
}
