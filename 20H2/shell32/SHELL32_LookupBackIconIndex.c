/*
 * XREFs of SHELL32_LookupBackIconIndex @ 0x180039840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 */

__int64 __fastcall SHELL32_LookupBackIconIndex(__int64 a1, unsigned int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  _DWORD *v11; // rbx

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v11 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v11 == GetCurrentThreadId()) )
  {
    if ( qword_1806D71A8 )
      v7 = sub_180039910(v8, a1, a2, a3);
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v9);
  return v7;
}
