/*
 * XREFs of ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x18037D248
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x18037D060 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18000BD64 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18000BE34 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x1803751C8 (-CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVEle.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::_CreateFlyoutContent(CSharableItemSelectorFlyout *this)
{
  int v2; // ebx
  unsigned int v3; // esi
  int v4; // eax
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+60h] [rbp+18h] BYREF
  struct DirectUI::Element *v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
         L"SharableItemList",
         0LL,
         0LL,
         &v7,
         &v8);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 40LL))(
           *((_QWORD *)this + 4),
           &v6);
    if ( v2 >= 0 )
    {
      do
      {
        if ( v3 >= v6 )
          break;
        v4 = SharableItemTile::CreateAndInsert(
               v3++,
               *((struct IDataTransferBroker **)this + 4),
               *((struct IShellTaskScheduler **)this + 5),
               v8);
        v2 = v4;
      }
      while ( v4 >= 0 );
      if ( v2 >= 0 )
        CSafeElementListenerPtr<DirectUI::Element>::AssignListener((__int64)this + 64, (__int64)v8, (__int64)this + 16);
    }
    DirectUI::Element::EndDefer(v8, v7);
  }
  return (unsigned int)v2;
}
