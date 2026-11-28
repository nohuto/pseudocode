/*
 * XREFs of SHELL32_IconCache_DoneExtractingIcons_0 @ 0x18003172C
 * Callers:
 *     SHELL32_IconCache_DoneExtractingIcons @ 0x180031720 (SHELL32_IconCache_DoneExtractingIcons.c)
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 * Callees:
 *     <none>
 */

void __fastcall SHELL32_IconCache_DoneExtractingIcons_0(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v1);
  CurrentThreadId = GetCurrentThreadId();
  v3 = (unsigned int)dword_1806D71A4;
  if ( dword_1806D71A4 == CurrentThreadId )
    v3 = 0LL;
  dword_1806D71A4 = v3;
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  LeaveCriticalSection(v4);
}
