/*
 * XREFs of ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800A4AD0
 * Callers:
 *     ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x180022040 (-ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180065150 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800A64B4 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C8FA8 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C9058 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x1801DF43C (-_AddPropCtrlText@CFilterControl@@AEAAXXZ.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1801E0368 (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x180207474 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x18023FA54 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802466D4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHGetNoAssocIconIndex @ 0x18025E3D0 (SHGetNoAssocIconIndex.c)
 * Callees:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18005F4C4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18005FBF8 (-_IsSHILInited@@YAHXZ.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800A5A80 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800A6038 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     AddToBackIconTable @ 0x1800C9308 (AddToBackIconTable.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall Shell_GetStockImageIndex(enum SHSTOCKICONID a1)
{
  int iIcon; // r14d
  _RTL_CRITICAL_SECTION *v3; // rax
  unsigned int v4; // esi
  __int64 v5; // rcx
  CIconCache *v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax
  _DWORD *v10; // rbx
  _DWORD *v11; // rbx
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[16]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR *szPath; // [rsp+38h] [rbp-C8h]
  int v15; // [rsp+40h] [rbp-C0h]
  int v16; // [rsp+48h] [rbp-B8h]
  struct _SHSTOCKICONINFO v17; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(&v17, 0, sizeof(v17));
  if ( (int)GetShellIconLocation(a1, &v17) < 0 )
    return 0xFFFFFFFFLL;
  iIcon = v17.iIcon;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid()
    || (v10 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v10)
    || (FileIconInitInternal(1), (unsigned int)_IsSHILInited()) )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v3);
    v4 = -1;
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v5)
      || (v11 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v11 == GetCurrentThreadId()) )
    {
      if ( g_pIconCache )
        v4 = CIconCache::LookupBackIconIndex(v6, v17.szPath, iIcon, 0);
    }
    v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v7);
    v12 = v4;
    if ( v4 == -1 )
    {
      memset_0(v13, 0, 0x38uLL);
      v16 = 0;
      szPath = v17.szPath;
      v15 = iIcon;
      AddToBackIconTable((struct ADDICONSINFO *)v13, &v12);
      return (unsigned int)v12;
    }
    return v4;
  }
  else
  {
    return (unsigned int)-1;
  }
}
