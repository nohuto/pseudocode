/*
 * XREFs of SHAddIconsToCache @ 0x1801F1F00
 * Callers:
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x180023884 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180062040 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     AddToBackIconTable @ 0x18005CBC4 (AddToBackIconTable.c)
 *     LookupBackIconIndex @ 0x180061FD0 (LookupBackIconIndex.c)
 *     FileIconInit @ 0x18008E9E0 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18008EF2C (-_IsSHILInited@@YAHXZ.c)
 */

__int64 __fastcall SHAddIconsToCache(struct ADDICONSINFO *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v5; // rax
  __int64 v6; // rcx
  int v7; // r8d
  _DWORD *v8; // rbx
  _RTL_CRITICAL_SECTION *v9; // rax
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  v10 = -1;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1);
    if ( !(unsigned int)_IsSHILInited() )
      return 0xFFFFFFFFLL;
  }
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  EnterCriticalSection(v5);
  v7 = *((_DWORD *)a1 + 8);
  if ( (v7 & 0x10) != 0
    || (v10 = LookupBackIconIndex(*((unsigned __int16 **)a1 + 2), *((_DWORD *)a1 + 6), v7), v2 = v10, v10 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v6)
      || (v8 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v8) )
    {
      AddToBackIconTable(a1, &v10);
      v2 = v10;
    }
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  LeaveCriticalSection(v9);
  return v2;
}
