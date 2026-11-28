/*
 * XREFs of SHAddSparseIcon @ 0x18026D34C
 * Callers:
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1802677A0 (-_ShellImageListPreload@@YAHXZ.c)
 *     SHELL32_SHAddSparseIcon @ 0x1802A9620 (SHELL32_SHAddSparseIcon.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x18004D7F8 (-IconCacheReady@@YAHXZ.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x18004E428 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18004E4B0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 */

__int64 __fastcall SHAddSparseIcon(const ITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  __int16 v3; // di
  int v4; // esi
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int16 v12; // ax
  _RTL_CRITICAL_SECTION *v13; // rax

  v3 = a3;
  v4 = a2;
  v6 = -1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3);
  EnterCriticalSection(v7);
  if ( (unsigned int)IconCacheReady(v8) )
  {
    v12 = CRecoveryTable::ConvertGILtoRE(v3);
    v6 = CIconCache::AddSparseIcon(g_pIconCache, 0LL, 0, a1, v4, v12 | 1u);
  }
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10, v9, v11);
  LeaveCriticalSection(v13);
  return v6;
}
