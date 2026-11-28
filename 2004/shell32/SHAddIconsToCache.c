/*
 * XREFs of SHAddIconsToCache @ 0x1800D8EA0
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D89D8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x1802B57B0 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 * Callees:
 *     FileIconInit @ 0x1800393D0 (FileIconInit.c)
 *     LookupBackIconIndex @ 0x18004D36C (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x18004D83C (AddToBackIconTable.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18004E040 (-_IsSHILInited@@YAHXZ.c)
 */

__int64 __fastcall SHAddIconsToCache(struct ADDICONSINFO *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // r8
  _RTL_CRITICAL_SECTION *v11; // rax
  _DWORD *v13; // rbx
  int v14; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  v14 = -1;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1);
    if ( !(unsigned int)_IsSHILInited() )
      return 0xFFFFFFFFLL;
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4, v3, v5);
  EnterCriticalSection(v6);
  v8 = *((_DWORD *)a1 + 8);
  if ( (v8 & 0x10) != 0
    || (v14 = LookupBackIconIndex(*((unsigned __int16 **)a1 + 2), *((_DWORD *)a1 + 6), v8), v2 = v14, v14 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v7)
      || (v13 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v13) )
    {
      AddToBackIconTable(a1, &v14);
      v2 = v14;
    }
  }
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7, v9, v10);
  LeaveCriticalSection(v11);
  return v2;
}
