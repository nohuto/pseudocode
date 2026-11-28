/*
 * XREFs of ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x1803DDC34
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x1803DDA60 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18016F158 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x1803D58DC (-CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVEle.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804719C0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::_CreateFlyoutContent(CSharableItemSelectorFlyout *this)
{
  int v2; // ebx
  unsigned int v3; // esi
  int v4; // eax
  unsigned int cSharableItems; // [rsp+58h] [rbp+10h] BYREF
  unsigned int dwDeferCookie; // [rsp+60h] [rbp+18h] BYREF
  DirectUI::Element *peSharableItemList; // [rsp+68h] [rbp+20h] BYREF

  v2 = CDUIResourceManager::CreateElement(
         &g_SharingAndDevicesDUILifetimeManager,
         L"SharableItemList",
         0LL,
         0LL,
         &dwDeferCookie,
         &peSharableItemList);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v2 = this->_spSharingPlatform.ptr_->GetSharableItemCount(this->_spSharingPlatform.ptr_, &cSharableItems);
    if ( v2 >= 0 )
    {
      do
      {
        if ( v3 >= cSharableItems )
          break;
        v4 = SharableItemTile::CreateAndInsert(
               v3++,
               this->_spSharingPlatform.ptr_,
               this->_spScheduler.ptr_,
               peSharableItemList);
        v2 = v4;
      }
      while ( v4 >= 0 );
      if ( v2 >= 0 )
        CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
          &this->_speContent,
          peSharableItemList,
          &this->CSafeElementListenerCB);
    }
    DirectUI::Element::EndDefer(peSharableItemList, dwDeferCookie);
  }
  return (unsigned int)v2;
}
