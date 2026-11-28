/*
 * XREFs of ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1804273B0
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802AC180 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802AC250 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@P.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180345BA0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18030C7B0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x180424334 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft--WRL--.c)
 *     ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1804296D0 (-_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV-$CCoSimpleArray@V-$ComPtr@UIAppListItem@@.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted(
        IExtensionList *pel,
        const SORTCOLUMN *rgSortColumns,
        unsigned int cSortColumns,
        IObjectArray **ppoa)
{
  unsigned __int64 v4; // rbx
  int Instance; // edi
  unsigned int v9; // esi
  int v10; // eax
  Microsoft::WRL::ComPtr<IAppListItem> *parray; // rcx
  CCoSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem> > > rgItems; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spocItems; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0LL;
  *ppoa = 0LL;
  memset(&rgItems, 0, sizeof(rgItems));
  Instance = _MapExtensionsToAppItems(pel, &rgItems);
  if ( Instance < 0 )
    goto LABEL_16;
  if ( !rgSortColumns )
    goto LABEL_8;
  if ( cSortColumns != 1 || !(unsigned int)operator==(&rgSortColumns->propkey, &PKEY_ItemNameDisplay) )
    Instance = -2147024809;
  if ( Instance >= 0 )
  {
    LODWORD(spocItems.ptr_) = rgSortColumns->direction;
    Instance = CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
                 (const MapExtensionsToAppItemsSorted::__l8::AppNameCompare *)&rgItems,
                 (unsigned __int64)&spocItems);
LABEL_8:
    if ( Instance >= 0 )
    {
      spocItems.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocItems);
      Instance = SHCoCreateInstance(
                   0LL,
                   &CLSID_EnumerableObjectCollection,
                   0LL,
                   &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                   (void **)&spocItems.ptr_);
      if ( Instance >= 0 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= rgItems._celem )
            break;
          v10 = spocItems.ptr_->AddObject(spocItems.ptr_, rgItems._parray[v9++].ptr_);
          Instance = v10;
        }
        while ( v10 >= 0 );
        if ( Instance >= 0 )
          Instance = spocItems.ptr_->QueryInterface(
                       spocItems.ptr_,
                       &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                       (void **)ppoa);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocItems);
    }
  }
LABEL_16:
  parray = rgItems._parray;
  if ( rgItems._parray )
  {
    if ( rgItems._celem )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parray[v4]);
        parray = rgItems._parray;
        ++v4;
      }
      while ( v4 < rgItems._celem );
    }
    CoTaskMemFree(parray);
  }
  return (unsigned int)Instance;
}
