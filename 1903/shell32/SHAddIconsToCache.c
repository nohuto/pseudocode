/*
 * XREFs of SHAddIconsToCache @ 0x1800FA62C
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800BD518 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x180285BEC (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 * Callees:
 *     FileIconInit @ 0x18007B140 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18007B888 (-_IsSHILInited@@YAHXZ.c)
 *     LookupBackIconIndex @ 0x1800BD73C (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x1800BD7C8 (AddToBackIconTable.c)
 */

__int64 __fastcall SHAddIconsToCache(struct ADDICONSINFO *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // r8d
  _RTL_CRITICAL_SECTION *v7; // rax
  _DWORD *v9; // rbx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  v10 = -1;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1);
    if ( !(unsigned int)_IsSHILInited() )
      return 0xFFFFFFFFLL;
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  EnterCriticalSection(v4);
  v6 = *((_DWORD *)a1 + 8);
  if ( (v6 & 0x10) != 0
    || (v10 = LookupBackIconIndex(*((unsigned __int16 **)a1 + 2), *((_DWORD *)a1 + 6), v6), v2 = v10, v10 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v5)
      || (v9 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v9) )
    {
      AddToBackIconTable(a1, &v10);
      v2 = v10;
    }
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v5);
  LeaveCriticalSection(v7);
  return v2;
}
