/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x1800A5650
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18001CCE0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18001D2B0 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x180035B38 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x1800A4BF0 (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800ACB80 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     SHGetStockIconInfo @ 0x1800E27E0 (SHGetStockIconInfo.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800F2210 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800F6200 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801D1300 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801D194C (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801D20AC (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1802076B8 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x18021F584 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x180226B38 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 *     Shell_GetCachedImageIndex @ 0x1802402B0 (Shell_GetCachedImageIndex.c)
 *     Shell_GetCachedImageIndexA @ 0x1802402C0 (Shell_GetCachedImageIndexA.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180267840 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x18027C6CC (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180282590 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180285470 (SHGetIconOverlayIndexW.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1802BF01C (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180314DA0 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x18037C25C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x180391FA8 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1803F941C (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18040D918 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180443ED0 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x180480678 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804A294C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x1804CA0E8 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x1804CA438 (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x1805138CC (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180522F00 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180036578 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x18004347C (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800465A0 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18005F4C4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18005FBF8 (-_IsSHILInited@@YAHXZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18009B910 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800A6BE4 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     FindHashItem @ 0x1800C17F8 (FindHashItem.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     McTemplateU0zd @ 0x180246AF0 (McTemplateU0zd.c)
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  UINT v3; // esi
  __int64 v4; // r14
  _RTL_CRITICAL_SECTION *v6; // rax
  int v7; // r13d
  __int64 v8; // rcx
  __int64 v9; // rcx
  CIconCache *v10; // rbx
  unsigned int v11; // r15d
  __int64 v12; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v14; // rax
  struct _ITEMIDLIST_RELATIVE *HashItem; // rdx
  int v17; // ecx
  int v18; // r15d
  const struct _ITEMIDLIST_RELATIVE *v19; // rcx
  int v20; // r15d
  struct _DSA *v21; // rcx
  int v22; // esi
  int v23; // edi
  char *ItemPtr; // rax
  char *v25; // rbx
  char v26; // al
  _RTL_CRITICAL_SECTION *v27; // rax
  _RTL_CRITICAL_SECTION *v29; // rax
  __int64 v30; // rcx
  CIconCache *v31; // rcx
  _RTL_CRITICAL_SECTION *v32; // rax
  _DWORD *v33; // rbx
  _DWORD *v34; // rbx
  int v35; // eax
  void *v36; // r11
  _DWORD *v37; // rbx
  int v38; // [rsp+30h] [rbp-D0h] BYREF
  UINT v39; // [rsp+34h] [rbp-CCh]
  struct _ITEMIDLIST_RELATIVE *v40; // [rsp+38h] [rbp-C8h]
  __int64 v41; // [rsp+40h] [rbp-C0h] BYREF
  const struct _ITEMIDLIST_RELATIVE *v42; // [rsp+48h] [rbp-B8h]
  __int64 v43; // [rsp+50h] [rbp-B0h]
  _QWORD v44[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v45; // [rsp+70h] [rbp-90h]
  int v46; // [rsp+74h] [rbp-8Ch]
  UINT v47; // [rsp+78h] [rbp-88h]
  __int128 v48; // [rsp+7Ch] [rbp-84h]
  int v49; // [rsp+8Ch] [rbp-74h]
  WCHAR DestStr[264]; // [rsp+90h] [rbp-70h] BYREF

  v3 = uIconFlags;
  v39 = uIconFlags;
  v4 = iIconIndex;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v33 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v33 )
    {
      FileIconInitInternal(1);
      if ( !(unsigned int)_IsSHILInited() )
        return -1;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v8)
    || (v34 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v34 == GetCurrentThreadId()) )
  {
    v10 = g_pIconCache;
    if ( g_pIconCache )
    {
      v11 = v4;
      v38 = v4;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        McTemplateU0(v9, &IconCache_LookupIcon_Start);
      v12 = *((_QWORD *)v10 + 7);
      FileNameW = PathFindFileNameW(pszIconPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v14 = -1LL;
        while ( pszIconPath[++v14] != 0 )
          ;
        if ( LCMapStringW(0x400u, 0x100u, pszIconPath, v14 + 1, DestStr, 260) )
          HashItem = (struct _ITEMIDLIST_RELATIVE *)FindHashItem(v12, DestStr);
        else
          HashItem = 0LL;
      }
      else
      {
        HashItem = (struct _ITEMIDLIST_RELATIVE *)FindHashItem(v12, L"shell32.dll");
      }
      v40 = HashItem;
      if ( (v3 & 8) == 0 || (v3 & 0x20) != 0 )
      {
        v17 = 0;
        if ( (v3 & 1) != 0 )
          v17 = 16;
        if ( (v3 & 0x200) != 0 )
          v17 |= 0x20u;
        v18 = v17 | 0x40;
        if ( (v3 & 0x400) == 0 )
          v18 = v17;
        if ( (v3 & 0x28) == 0 )
          v18 |= 0x80u;
        if ( (v3 & 0x800) != 0 )
          v18 |= 0x100u;
        if ( (v3 & 0x2000) != 0 )
          v18 |= 0x400u;
        if ( (v3 & 0x1000) != 0 )
          v18 |= 0x200u;
        v19 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v10 + 8);
        v20 = v18 | 1;
        if ( HashItem == v19 )
        {
          if ( (unsigned int)v4 <= 0xB4 && (word_1805CBEB0[4 * v4 + 3] & 1) != 0 && !word_1805CBEB0[4 * v4 + 2] )
            v38 = -word_1805CBEB0[4 * v4];
          v42 = v19;
          v41 = (unsigned __int16)v20;
          v11 = v38;
          v43 = (unsigned int)v38;
          CIconCache::RedirectShell32Icon((struct _HashTable ***)v10, (struct RECOVERY_ENTRY *)&v41);
          v7 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
                 (struct _DSA **)v10 + 5,
                 v42,
                 v43,
                 (unsigned __int16)v41);
        }
        else
        {
          if ( HashItem )
          {
            v21 = (struct _DSA *)*((_QWORD *)v10 + 5);
            if ( v21 )
              v22 = *(_DWORD *)v21;
            else
              v22 = 0;
            v23 = 0;
            ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v21, 0);
            if ( v22 > 0 )
            {
              HashItem = v40;
              v25 = ItemPtr + 8;
              do
              {
                if ( *((_DWORD *)v25 + 2) == (_DWORD)v4 )
                {
                  v19 = (const struct _ITEMIDLIST_RELATIVE *)*((unsigned __int16 *)v25 - 4);
                  if ( (_DWORD)v19 == v20 )
                  {
                    v19 = (const struct _ITEMIDLIST_RELATIVE *)(((unsigned __int8)v19 & 3u) - 1);
                    if ( (_DWORD)v19 )
                    {
                      if ( (_DWORD)v19 == 1 )
                      {
                        v35 = ILGetSizeAndDepth(v40, 0LL);
                        v19 = (const struct _ITEMIDLIST_RELATIVE *)*((unsigned __int16 *)v25 + 4);
                        if ( v35 == (_DWORD)v19 )
                        {
                          if ( !memcmp_0(v36, *(const void **)v25, *((unsigned __int16 *)v25 + 4)) )
                          {
LABEL_38:
                            v7 = v23;
                            break;
                          }
                          HashItem = v40;
                        }
                        else
                        {
                          HashItem = (struct _ITEMIDLIST_RELATIVE *)v36;
                        }
                      }
                    }
                    else if ( *(struct _ITEMIDLIST_RELATIVE **)v25 == HashItem )
                    {
                      goto LABEL_38;
                    }
                  }
                }
                ++v23;
                v25 += 24;
              }
              while ( v23 < v22 );
            }
            v3 = v39;
          }
          v11 = v4;
        }
      }
      else
      {
        v7 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((__int64)v10 + 24, (__int64)HashItem, v4, v3);
      }
      v26 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        McTemplateU0(v19, &IconCache_LookupIcon_Stop);
        v26 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      }
      if ( v7 == -1 && (v26 & 1) != 0 )
        McTemplateU0zd(v19, HashItem, pszIconPath, v11);
    }
  }
  v27 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v27);
  v38 = v7;
  if ( v7 == -1 && ((v3 & 8) == 0 || (v3 & 0x20) != 0) )
  {
    v44[0] = 0LL;
    v48 = 0LL;
    v44[1] = 0LL;
    v46 = 0;
    v49 = 0;
    v44[2] = pszIconPath;
    v45 = v4;
    v47 = v3;
    v29 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v29);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v30)
      || (v37 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v37 == GetCurrentThreadId()) )
    {
      if ( g_pIconCache )
      {
        CIconCache::AddToBackIconTable(v31, (const struct ADDICONSINFO *)v44, &v38);
        v7 = v38;
      }
    }
    v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v32);
  }
  return v7;
}
