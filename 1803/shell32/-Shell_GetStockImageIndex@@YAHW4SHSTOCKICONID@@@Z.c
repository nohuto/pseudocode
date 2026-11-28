/*
 * XREFs of ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0
 * Callers:
 *     ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x180012E40 (-ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18005C980 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180062040 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800621CC (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800806D0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x18008E7C0 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x1800DA510 (-IsExemptFromPurging@@YAHH@Z.c)
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x180197558 (-_AddPropCtrlText@CFilterControl@@AEAAXXZ.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1801983C0 (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1801BD0E0 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x1801F13F8 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1801F89B4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHGetNoAssocIconIndex @ 0x180211FD0 (SHGetNoAssocIconIndex.c)
 * Callees:
 *     AddToBackIconTable @ 0x18005CBC4 (AddToBackIconTable.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005EA00 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18005FA4C (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18008E9F0 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18008EF2C (-_IsSHILInited@@YAHXZ.c)
 *     ?IconCacheExclusivelyOwned@@YAHXZ @ 0x18009E964 (-IconCacheExclusivelyOwned@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall Shell_GetStockImageIndex(enum SHSTOCKICONID a1)
{
  int iIcon; // esi
  _RTL_CRITICAL_SECTION *v3; // rax
  unsigned int v4; // edi
  _RTL_CRITICAL_SECTION *v5; // rax
  _DWORD *v8; // rbx
  int IsSHILInited; // eax
  _BYTE v10[16]; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR *szPath; // [rsp+38h] [rbp-D0h]
  int v12; // [rsp+40h] [rbp-C8h]
  int v13; // [rsp+48h] [rbp-C0h]
  int v14; // [rsp+60h] [rbp-A8h] BYREF
  struct _SHSTOCKICONINFO v15; // [rsp+68h] [rbp-A0h] BYREF

  memset_0(&v15, 0, sizeof(v15));
  if ( (int)GetShellIconLocation(a1, &v15) < 0 )
    return 0xFFFFFFFFLL;
  iIcon = v15.iIcon;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid()
    || (v8 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v8)
    || (FileIconInitInternal(1LL), IsSHILInited = _IsSHILInited(), IsSHILInited) )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v3);
    v4 = -1;
    if ( (*(_DWORD *)Global_WindowsStorage_fEndInitialized() || (unsigned int)IconCacheExclusivelyOwned())
      && g_pIconCache )
    {
      v4 = CIconCache::LookupBackIconIndex(g_pIconCache, v15.szPath, iIcon, 0);
    }
    v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v5);
    v14 = v4;
    if ( v4 == -1 )
    {
      memset_0(v10, 0, 0x38uLL);
      v13 = 0;
      szPath = v15.szPath;
      v12 = iIcon;
      AddToBackIconTable((struct ADDICONSINFO *)v10, &v14);
      return (unsigned int)v14;
    }
    return v4;
  }
  else
  {
    return (unsigned int)-1;
  }
}
