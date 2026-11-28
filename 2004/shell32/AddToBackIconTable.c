/*
 * XREFs of AddToBackIconTable @ 0x18004D83C
 * Callers:
 *     SHELL32_AddToBackIconTable @ 0x18004D5A0 (SHELL32_AddToBackIconTable.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D89D8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHAddIconsToCache @ 0x1800D8EA0 (SHAddIconsToCache.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x18004D7F8 (-IconCacheReady@@YAHXZ.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18004E878 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 */

__int64 __fastcall AddToBackIconTable(struct ADDICONSINFO *a1, int *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  CIconCache *v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v4);
  v5 = -2147467259;
  if ( (unsigned int)IconCacheReady(v6) )
    v5 = CIconCache::AddToBackIconTable(v7, a1, a2);
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v8);
  return v5;
}
