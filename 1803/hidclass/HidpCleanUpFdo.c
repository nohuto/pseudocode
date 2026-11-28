/*
 * XREFs of HidpCleanUpFdo @ 0x1C002A370
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001010 (HidpIrpMajorClose.c)
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 * Callees:
 *     DequeueFdoExt @ 0x1C000B840 (DequeueFdoExt.c)
 *     HidpDeleteDeviceObjects @ 0x1C0027F08 (HidpDeleteDeviceObjects.c)
 *     FreeDeviceResources @ 0x1C0029C14 (FreeDeviceResources.c)
 */

char __fastcall HidpCleanUpFdo(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  DequeueFdoExt((void **)a1);
  if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink != *(_LIST_ENTRY **)(a1 + 600) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 600) = 0LL;
  }
  if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink != *(_LIST_ENTRY **)(a1 + 608) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 608) = 0LL;
  }
  if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink != *(_LIST_ENTRY **)(a1 + 616) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 616) = 0LL;
  }
  FreeDeviceResources(a1);
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 184));
  v2 = *(struct _IO_WORKITEM **)(a1 + 1616);
  if ( v2 )
  {
    IoFreeWorkItem(v2);
    *(_QWORD *)(a1 + 1616) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return HidpDeleteDeviceObjects(a1);
}
