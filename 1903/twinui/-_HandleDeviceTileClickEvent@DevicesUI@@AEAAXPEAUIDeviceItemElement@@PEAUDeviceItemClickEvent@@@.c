/*
 * XREFs of ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x180458E64
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180457E30 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180391BD4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x18045A2B4 (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x18045A658 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z @ 0x18045E04C (-IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z.c)
 */

void __fastcall DevicesUI::_HandleDeviceTileClickEvent(
        DevicesUI *this,
        IDeviceItemElement *pDeviceItemInterface,
        DeviceItemClickEvent *pEvent)
{
  IDeviceItemElement *v5; // rdx
  DeviceItemClickEvent *v6; // r8
  unsigned int v7; // r9d
  unsigned int idx; // [rsp+48h] [rbp+10h] BYREF
  DeviceDisplayItem *pDeviceDisplayItem; // [rsp+58h] [rbp+20h] BYREF

  if ( pDeviceItemInterface->GetDeviceItem(pDeviceItemInterface, &pDeviceDisplayItem) >= 0 )
  {
    if ( CCollapsibleDeviceList::IsButtonFromList(this->_pDeviceList, pEvent->peTarget, &idx) )
    {
      if ( this->_dfFlags == DFF_PRINT )
      {
        DevicesUI::_PrintHandleDeviceTileClickEvent(this, v5, v6, idx, pDeviceDisplayItem);
      }
      else if ( this->_dfFlags == DFF_PROJECT )
      {
        DevicesUI::_ProjectHandleDeviceTileClickEvent(this, v5, v6, v7, pDeviceDisplayItem);
      }
      this->_fActionCompleted = 1;
      pEvent->fHandled = 1;
    }
    DeviceDisplayItem::Release(pDeviceDisplayItem);
  }
}
