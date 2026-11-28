/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x180051280
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180005B10 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1800060F4 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18004CC3C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x18004E244 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18004EC40 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18004F118 (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076530 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800F5508 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     SHGetStockIconInfo @ 0x1800F6B80 (SHGetStockIconInfo.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180103ED0 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801F34B0 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801F3B70 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801F42E4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x18022B058 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x180245E44 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x18024D49C (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 *     Shell_GetCachedImageIndex @ 0x180267A30 (Shell_GetCachedImageIndex.c)
 *     Shell_GetCachedImageIndexA @ 0x180267A40 (Shell_GetCachedImageIndexA.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1802956B0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x1802AC380 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x1802B2510 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     SHGetIconOverlayIndexW @ 0x1802B58D0 (SHGetIconOverlayIndexW.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1802EF484 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180347970 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803AFA7C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1803C6288 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18041DA14 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18042FCDC (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180467C80 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A72F8 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804C863C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x1804F102C (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x1804F137C (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18053DAA0 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18054D3C0 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18003AD8C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     FindHashItem @ 0x18003CF20 (FindHashItem.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18004E040 (-_IsSHILInited@@YAHXZ.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18004E878 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180063FB8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180098060 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x18009C434 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800AC2D4 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18026D2A8 (McTemplateU0zd_EtwEventWriteTransfer.c)
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  UINT v3; // esi
  __int64 v4; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _RTL_CRITICAL_SECTION *v9; // rax
  int v10; // r13d
  __int64 v11; // rcx
  const unsigned __int16 *HashItem; // rdx
  const unsigned __int16 *v13; // rcx
  __int64 v14; // r8
  CIconCache *v15; // rbx
  unsigned int v16; // r15d
  struct _HashTable **v17; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v19; // rax
  int v21; // ecx
  int v22; // r15d
  int v23; // r15d
  struct _DSA *v24; // rcx
  int v25; // esi
  int v26; // edi
  char *ItemPtr; // rax
  char *v28; // rbx
  char v29; // al
  _RTL_CRITICAL_SECTION *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  _RTL_CRITICAL_SECTION *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  CIconCache *v38; // rcx
  __int64 v39; // r8
  _RTL_CRITICAL_SECTION *v40; // rax
  _DWORD *v41; // rbx
  _DWORD *v42; // rbx
  unsigned int v44; // eax
  _DWORD *v45; // rbx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  int v47; // [rsp+30h] [rbp-D0h] BYREF
  UINT v48; // [rsp+34h] [rbp-CCh]
  _QWORD v49[3]; // [rsp+38h] [rbp-C8h] BYREF
  int v50; // [rsp+50h] [rbp-B0h]
  int v51; // [rsp+54h] [rbp-ACh]
  UINT v52; // [rsp+58h] [rbp-A8h]
  __int128 v53; // [rsp+5Ch] [rbp-A4h]
  int v54; // [rsp+6Ch] [rbp-94h]
  void *Buf1[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+80h] [rbp-80h]
  char v57; // [rsp+88h] [rbp-78h] BYREF
  WCHAR DestStr[264]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = uIconFlags;
  v48 = uIconFlags;
  v4 = iIconIndex;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v41 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v41 )
    {
      FileIconInitInternal(1);
      if ( !(unsigned int)_IsSHILInited() )
        return -1;
    }
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7, v6, v8);
  EnterCriticalSection(v9);
  v10 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v11)
    || (v42 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v42 == GetCurrentThreadId()) )
  {
    v15 = g_pIconCache;
    if ( g_pIconCache )
    {
      v16 = v4;
      v47 = v4;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        lpDestStr = (LPWSTR)&v57;
        McGenEventWrite_EtwEventWriteTransfer(v13, &IconCache_LookupIcon_Start);
      }
      v17 = (struct _HashTable **)*((_QWORD *)v15 + 7);
      FileNameW = PathFindFileNameW(pszIconPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v19 = -1LL;
        while ( pszIconPath[++v19] != 0 )
          ;
        if ( LCMapStringW(0x400u, 0x100u, pszIconPath, v19 + 1, DestStr, 260) )
          HashItem = FindHashItem(v17, DestStr);
        else
          HashItem = 0LL;
      }
      else
      {
        HashItem = FindHashItem(v17, L"shell32.dll");
      }
      Buf1[0] = (void *)HashItem;
      if ( (v3 & 8) == 0 || (v3 & 0x20) != 0 )
      {
        v21 = 0;
        if ( (v3 & 1) != 0 )
          v21 = 16;
        if ( (v3 & 0x200) != 0 )
          v21 |= 0x20u;
        v22 = v21 | 0x40;
        if ( (v3 & 0x400) == 0 )
          v22 = v21;
        if ( (v3 & 0x28) == 0 )
          v22 |= 0x80u;
        if ( (v3 & 0x800) != 0 )
          v22 |= 0x100u;
        if ( (v3 & 0x2000) != 0 )
          v22 |= 0x400u;
        if ( (v3 & 0x1000) != 0 )
          v22 |= 0x200u;
        v13 = (const unsigned __int16 *)*((_QWORD *)v15 + 8);
        v23 = v22 | 1;
        if ( HashItem == v13 )
        {
          if ( (unsigned int)v4 <= 0xB4 && (word_1805FAEE0[4 * v4 + 3] & 1) != 0 && !word_1805FAEE0[4 * v4 + 2] )
            v47 = -word_1805FAEE0[4 * v4];
          Buf1[0] = (void *)(unsigned __int16)v23;
          v16 = v47;
          Buf1[1] = (void *)v13;
          v56 = (unsigned int)v47;
          CIconCache::RedirectShell32Icon(v15, (struct RECOVERY_ENTRY *)Buf1);
          v10 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
                  (char *)v15 + 40,
                  Buf1[1],
                  (unsigned int)v56,
                  LOWORD(Buf1[0]),
                  lpDestStr);
        }
        else
        {
          if ( HashItem )
          {
            v24 = (struct _DSA *)*((_QWORD *)v15 + 5);
            if ( v24 )
              v25 = *(_DWORD *)v24;
            else
              v25 = 0;
            v26 = 0;
            ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v24, 0);
            if ( v25 > 0 )
            {
              v28 = ItemPtr + 8;
              do
              {
                if ( *((_DWORD *)v28 + 2) == (_DWORD)v4 )
                {
                  v13 = (const unsigned __int16 *)*((unsigned __int16 *)v28 - 4);
                  if ( (_DWORD)v13 == v23 )
                  {
                    v13 = (const unsigned __int16 *)(((unsigned __int8)v13 & 3u) - 1);
                    if ( (_DWORD)v13 )
                    {
                      if ( (_DWORD)v13 == 1 )
                      {
                        v44 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)Buf1[0], 0LL);
                        v13 = (const unsigned __int16 *)*((unsigned __int16 *)v28 + 4);
                        if ( v44 == (_DWORD)v13
                          && !memcmp_0(Buf1[0], *(const void **)v28, *((unsigned __int16 *)v28 + 4)) )
                        {
LABEL_38:
                          v10 = v26;
                          break;
                        }
                      }
                    }
                    else if ( *(void **)v28 == Buf1[0] )
                    {
                      goto LABEL_38;
                    }
                  }
                }
                ++v26;
                v28 += 24;
              }
              while ( v26 < v25 );
            }
            v3 = v48;
          }
          v16 = v4;
        }
      }
      else
      {
        v10 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
                (char *)v15 + 24,
                HashItem,
                (unsigned int)v4,
                v3,
                lpDestStr);
      }
      v29 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v13, &IconCache_LookupIcon_Stop);
        v29 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      }
      if ( v10 == -1 && (v29 & 1) != 0 )
        McTemplateU0zd_EtwEventWriteTransfer(v13, HashItem, pszIconPath, v16);
    }
  }
  v30 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13, HashItem, v14);
  LeaveCriticalSection(v30);
  v47 = v10;
  if ( v10 == -1 && ((v3 & 8) == 0 || (v3 & 0x20) != 0) )
  {
    v49[0] = 0LL;
    v53 = 0LL;
    v49[1] = 0LL;
    v51 = 0;
    v54 = 0;
    v49[2] = pszIconPath;
    v50 = v4;
    v52 = v3;
    v35 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v32, v31, v33);
    EnterCriticalSection(v35);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v36)
      || (v45 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v45 == GetCurrentThreadId()) )
    {
      if ( g_pIconCache )
      {
        CIconCache::AddToBackIconTable(v38, (const struct ADDICONSINFO *)v49, &v47);
        v10 = v47;
      }
    }
    v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v38, v37, v39);
    LeaveCriticalSection(v40);
  }
  return v10;
}
