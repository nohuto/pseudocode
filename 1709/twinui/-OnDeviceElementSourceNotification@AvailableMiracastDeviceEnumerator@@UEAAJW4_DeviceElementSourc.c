/*
 * XREFs of ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803CEA40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803CE1E8 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1803CE5A4 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803CE724 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1803CE920 (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::OnDeviceElementSourceNotification(
        AvailableMiracastDeviceEnumerator *this,
        _DeviceElementSourceNotificationType notificationType,
        DeviceDisplayItem *pDeviceItem)
{
  int v5; // edx
  int v6; // edx

  if ( notificationType )
  {
    v5 = notificationType - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x12u, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
          }
          AvailableMiracastDeviceEnumerator::HandlePairedMiracastDevicesEnumerationComplete((AvailableMiracastDeviceEnumerator *)((char *)this - 8));
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x11u,
            WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids,
            pDeviceItem->szID);
        }
        AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
          (AvailableMiracastDeviceEnumerator *)((char *)this - 8),
          pDeviceItem);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x10u,
          WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids,
          pDeviceItem->szID);
      }
      AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
        (AvailableMiracastDeviceEnumerator *)((char *)this - 8),
        pDeviceItem->szID);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xFu,
        WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids,
        pDeviceItem->szID);
    }
    AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceAdded(
      (AvailableMiracastDeviceEnumerator *)((char *)this - 8),
      pDeviceItem);
  }
  return 0LL;
}
