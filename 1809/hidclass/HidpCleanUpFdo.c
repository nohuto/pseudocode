/*
 * XREFs of HidpCleanUpFdo @ 0x1C00331C0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpRemoveDevice @ 0x1C0033520 (HidpRemoveDevice.c)
 * Callees:
 *     DequeueFdoExt @ 0x1C00157D0 (DequeueFdoExt.c)
 *     HidpDeleteDeviceObjects @ 0x1C003278C (HidpDeleteDeviceObjects.c)
 *     FreeDeviceResources @ 0x1C00330EC (FreeDeviceResources.c)
 */

char __fastcall HidpCleanUpFdo(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  struct _IO_WORKITEM *v4; // rcx

  DequeueFdoExt(a1);
  v2 = *(_QWORD *)(a1 + 600);
  if ( *(_QWORD *)(a1 + 608) != v2 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 608) = 0LL;
    v2 = *(_QWORD *)(a1 + 600);
  }
  if ( *(_QWORD *)(a1 + 616) != v2 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 616) = 0LL;
    v2 = *(_QWORD *)(a1 + 600);
  }
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type != v2 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    v3 = *(_QWORD *)(a1 + 600);
    if ( *(_QWORD *)(a1 + 608) == v3 )
      *(_QWORD *)(a1 + 608) = 0LL;
    if ( *(_QWORD *)(a1 + 616) == v3 )
      *(_QWORD *)(a1 + 616) = 0LL;
    *(_QWORD *)(a1 + 600) = 0LL;
  }
  FreeDeviceResources(a1);
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 184));
  v4 = *(struct _IO_WORKITEM **)(a1 + 1616);
  if ( v4 )
  {
    IoFreeWorkItem(v4);
    *(_QWORD *)(a1 + 1616) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return HidpDeleteDeviceObjects(a1);
}
