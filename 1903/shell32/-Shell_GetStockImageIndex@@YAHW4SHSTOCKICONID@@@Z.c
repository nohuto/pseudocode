/*
 * XREFs of ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005DB30
 * Callers:
 *     ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x1800064E0 (-ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18005F514 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180079500 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800BD468 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800BD518 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x1801DFC3C (-_AddPropCtrlText@CFilterControl@@AEAAXXZ.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1801E0B68 (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x180207E94 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180240494 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180247104 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHGetNoAssocIconIndex @ 0x18025ED50 (SHGetNoAssocIconIndex.c)
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005EAE0 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18005F098 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18007B154 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18007B888 (-_IsSHILInited@@YAHXZ.c)
 *     AddToBackIconTable @ 0x1800BD7C8 (AddToBackIconTable.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall Shell_GetStockImageIndex(enum SHSTOCKICONID a1)
{
  int iIcon; // r14d
  _RTL_CRITICAL_SECTION *v3; // rax
  unsigned int v4; // esi
  CIconCache *v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rax
  _DWORD *v9; // rbx
  _DWORD *v10; // rbx
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[16]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR *szPath; // [rsp+38h] [rbp-C8h]
  int v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+48h] [rbp-B8h]
  struct _SHSTOCKICONINFO v16; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(&v16, 0, sizeof(v16));
  if ( (int)GetShellIconLocation(a1, &v16) < 0 )
    return 0xFFFFFFFFLL;
  iIcon = v16.iIcon;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid()
    || (v9 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v9)
    || (FileIconInitInternal(1LL), (unsigned int)_IsSHILInited()) )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v3);
    v4 = -1;
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
      || (v10 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v10 == GetCurrentThreadId()) )
    {
      if ( g_pIconCache )
        v4 = CIconCache::LookupBackIconIndex(v5, v16.szPath, iIcon, 0);
    }
    v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v6);
    v11 = v4;
    if ( v4 == -1 )
    {
      memset_0(v12, 0, 0x38uLL);
      v15 = 0;
      szPath = v16.szPath;
      v14 = iIcon;
      AddToBackIconTable((struct ADDICONSINFO *)v12, &v11);
      return (unsigned int)v11;
    }
    return v4;
  }
  else
  {
    return (unsigned int)-1;
  }
}
