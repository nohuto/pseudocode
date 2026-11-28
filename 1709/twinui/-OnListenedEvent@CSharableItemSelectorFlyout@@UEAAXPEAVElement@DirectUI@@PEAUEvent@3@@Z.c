/*
 * XREFs of ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803DD900
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ @ 0x1803DD8D0 (-Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ.c)
 *     ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z @ 0x180471B98 (-DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CSharableItemSelectorFlyout::OnListenedEvent(
        CSharableItemSelectorFlyout *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  DirectUI::IClassInfo *v5; // rbx
  struct UID (*index)(void); // [rsp+40h] [rbp+18h] OVERLAPPED BYREF

  index = DirectUI::TouchButton::Click;
  if ( operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&index) )
  {
    v5 = SharableItemTile::s_pClassInfo;
    if ( pEvent->peTarget->GetClassInfoW(pEvent->peTarget) == v5 )
    {
      CSharableItemSelectorFlyout::Dismiss((CSharableItemSelectorFlyout *)((char *)this - 16));
      if ( DUI_GetElementIndex(pEvent->peTarget, (unsigned int *)&index) >= 0 )
        ((void (__fastcall *)(IDataTransferBroker *, _QWORD))this->_spSharingPlatform.ptr_->GetSourceAppInfo)(
          this->_spSharingPlatform.ptr_,
          (unsigned int)index);
      pEvent->fHandled = 1;
    }
  }
}
