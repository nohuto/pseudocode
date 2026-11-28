/*
 * XREFs of AddToFrontIconTable @ 0x1800BD3BC
 * Callers:
 *     SHELL32_AddToFrontIconTable @ 0x1800BD3B0 (SHELL32_AddToFrontIconTable.c)
 * Callees:
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x18009D154 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800BDA6C (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall AddToFrontIconTable(unsigned __int16 *a1, int a2, unsigned int a3, int a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  unsigned int v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rax

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  v9 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v9 = CIconCache::AddToIconTable(
           (struct _HashTable ***)g_pIconCache,
           (CIconCache *)((char *)g_pIconCache + 8),
           a1,
           a2,
           a3,
           a4);
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v10);
  return v9;
}
