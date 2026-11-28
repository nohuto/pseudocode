/*
 * XREFs of SHELL32_LookupBackIconIndex @ 0x180050EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180050FB0 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 */

__int64 __fastcall SHELL32_LookupBackIconIndex(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v4; // ebp
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rdx
  CIconCache *v10; // rcx
  __int64 v11; // r8
  _RTL_CRITICAL_SECTION *v12; // rax
  _DWORD *v14; // rbx

  v3 = a3;
  v4 = a2;
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v8)
    || (v14 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v14 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      v7 = CIconCache::LookupBackIconIndex(v10, a1, v4, v3);
  }
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10, v9, v11);
  LeaveCriticalSection(v12);
  return v7;
}
