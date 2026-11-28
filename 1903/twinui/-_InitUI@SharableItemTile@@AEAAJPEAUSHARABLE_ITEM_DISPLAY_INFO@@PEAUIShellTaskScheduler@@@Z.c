/*
 * XREFs of ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x1803A9D58
 * Callers:
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x1803A8F40 (-CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVEle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x18038C450 (-SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x18038C4F8 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18038C55C (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413100 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180413324 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall SharableItemTile::_InitUI(
        SharableItemTile *this,
        SHARABLE_ITEM_DISPLAY_INFO *pItemDisplayInfo,
        IShellTaskScheduler *pScheduler)
{
  wchar_t *pszTitle; // r8
  int v7; // ebx
  wchar_t *pszDescription; // r8
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rsi
  int v12; // eax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  Microsoft::WRL::ComPtr<IShellItem2> spsiApp; // [rsp+58h] [rbp+10h] BYREF

  pszTitle = pItemDisplayInfo->itemDescriptor.pszTitle;
  if ( pszTitle )
  {
    v7 = DUI_SetDescendentElementText(this, L"eTitle", pszTitle, 0LL);
    if ( v7 >= 0 )
    {
      pszDescription = pItemDisplayInfo->itemDescriptor.pszDescription;
      if ( !pszDescription )
        goto LABEL_8;
      v9 = -1LL;
      do
        ++v9;
      while ( pszDescription[v9] );
      if ( !v9 )
LABEL_8:
        pszDescription = (wchar_t *)L" ";
      v7 = DUI_SetDescendentElementText(this, L"eDescription", pszDescription, 0LL);
      if ( v7 >= 0 )
      {
        v7 = DUI_SetElementStringProperty(
               this,
               DirectUI::Element::AccNameProp,
               pItemDisplayInfo->itemDescriptor.pszAccName,
               0LL);
        if ( v7 >= 0 )
        {
          if ( pItemDisplayInfo->siis )
          {
            if ( pItemDisplayInfo->siis == StaticIcon )
            {
              v13 = StrToID(L"eNonAppIcon");
              Descendent = DirectUI::Element::FindDescendent(this, v13);
              v12 = SetElementIcon(Descendent, (unsigned int *)pItemDisplayInfo->nIconResId);
            }
            else
            {
              if ( pItemDisplayInfo->siis != ExecutableIcon )
                return (unsigned int)-2147418113;
              v10 = StrToID(L"eNonAppIcon");
              Descendent = DirectUI::Element::FindDescendent(this, v10);
              v12 = SetElementHIcon(Descendent, pItemDisplayInfo->hicon);
            }
            v7 = v12;
            if ( v12 >= 0 )
              DirectUI::Element::SetLayoutPos(Descendent, 0);
          }
          else
          {
            spsiApp.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
            v7 = SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   pItemDisplayInfo->pszAppId,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   (void **)&spsiApp.ptr_);
            if ( v7 >= 0 )
            {
              v7 = SetTileIconAsync(this, spsiApp.ptr_, pScheduler);
              if ( v7 >= 0 )
              {
                v14 = StrToID(L"eAppIconContainer");
                v15 = DirectUI::Element::FindDescendent(this, v14);
                DirectUI::Element::SetLayoutPos(v15, 0);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
