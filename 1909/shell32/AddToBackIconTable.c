/*
 * XREFs of AddToBackIconTable @ 0x1800C9308
 * Callers:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800A4AD0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C9058 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHELL32_AddToBackIconTable @ 0x1800C9270 (SHELL32_AddToBackIconTable.c)
 *     SHAddIconsToCache @ 0x1800FA23C (SHAddIconsToCache.c)
 * Callees:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800A6BE4 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800C95AC (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall AddToBackIconTable(struct ADDICONSINFO *a1, int *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  unsigned int v5; // ebx
  CIconCache *v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v4);
  v5 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v5 = CIconCache::AddToBackIconTable(v6, a1, a2);
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v7);
  return v5;
}
